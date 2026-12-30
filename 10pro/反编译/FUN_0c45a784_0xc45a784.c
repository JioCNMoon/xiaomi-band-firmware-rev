// FUN_0c45a784 @ 0xc45a784  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c45a784(uint param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  uVar1 = param_1;
  pcVar4 = param_2;
  FUN_0c130d20(3,0x2cb9acc0,_FUN_0c45a984,0x2cd20578,param_1,param_2);
  if ((param_1 < 0xb) && (param_2 != (char *)0x0)) {
    if ((((((bRam201108f1 == param_1) && (*param_2 == cRam201108f2)) && (param_2[1] == cRam201108f3)
          ) && (((param_2[2] == cRam201108f4 && (param_2[3] == cRam201108f5)) &&
                ((param_2[4] == cRam201108f6 &&
                 ((cRam201108f7 == param_2[5] && (cRam201108f8 == param_2[6])))))))) &&
        ((cRam201108f9 == param_2[7] &&
         (((((cRam201108fa == param_2[8] && (cRam201108fb == param_2[9])) &&
            (cRam201108fc == param_2[10])) &&
           ((cRam201108fd == param_2[0xb] && (cRam201108fe == param_2[0xc])))) &&
          (cRam201108ff == param_2[0xd])))))) &&
       ((cRam20110900 == param_2[0xe] && (cRam20110901 == param_2[0xf])))) {
      if (cRam20110578 == '\x02') {
        FUN_0c130d20(3,_FUN_0c45a990,_FUN_0c45a984,0x2cd20578,uVar1,pcVar4);
        goto LAB_0c45a89c;
      }
      if (cRam20110578 == '\x03') {
        return 3;
      }
    }
    if (uRam2011060c == 0) {
LAB_0c45a8a0:
      iVar3 = 0;
    }
    else {
      iVar3 = iRam201108e4;
      if (iRam201108e4 != 0) {
        uVar1 = 0;
        iVar2 = iRam201108e4;
        do {
          if (((((*(char *)(iVar2 + 0x38) == *param_2) && (*(char *)(iVar2 + 0x39) == param_2[1]))
               && (*(char *)(iVar2 + 0x3a) == param_2[2])) &&
              (((((*(char *)(iVar2 + 0x3b) == param_2[3] && (*(char *)(iVar2 + 0x3c) == param_2[4]))
                 && ((*(char *)(iVar2 + 0x3d) == param_2[5] &&
                     ((*(char *)(iVar2 + 0x3e) == param_2[6] &&
                      (*(char *)(iVar2 + 0x3f) == param_2[7])))))) &&
                (*(char *)(iVar2 + 0x40) == param_2[8])) &&
               ((((*(char *)(iVar2 + 0x41) == param_2[9] && (*(char *)(iVar2 + 0x42) == param_2[10])
                  ) && (*(char *)(iVar2 + 0x43) == param_2[0xb])) &&
                ((*(char *)(iVar2 + 0x44) == param_2[0xc] &&
                 (*(char *)(iVar2 + 0x45) == param_2[0xd])))))))) &&
             ((*(char *)(iVar2 + 0x46) == param_2[0xe] && (*(char *)(iVar2 + 0x47) == param_2[0xf]))
             )) {
            bRam201108f1 = (byte)param_1;
            iVar3 = 1;
            iRam201108e8 = iVar2;
            break;
          }
          uVar1 = uVar1 + 1 & 0xffff;
          iVar2 = *(int *)(iVar2 + 4);
          if (uRam2011060c <= uVar1) goto LAB_0c45a8a0;
          iVar3 = iVar2;
        } while (iVar2 != 0);
      }
    }
    FUN_0c459634();
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,_FUN_0c45a984,0x2cd20578,param_1,pcVar4);
LAB_0c45a89c:
    iVar3 = 0;
  }
  return iVar3;
}


