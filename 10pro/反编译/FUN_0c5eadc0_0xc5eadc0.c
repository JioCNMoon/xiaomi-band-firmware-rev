// FUN_0c5eadc0 @ 0xc5eadc0  (thumb)

void FUN_0c5eadc0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 5) {
    if (param_1 == 0) {
      iVar3 = *param_2;
      iVar1 = 0;
      if (0 < iVar3) {
        do {
          iVar5 = param_2[1] + iVar1 * 0x20;
          if (((*(int *)(param_2[1] + iVar1 * 0x20) == 0xe) && (*(int *)(iVar5 + 4) == 1)) &&
             (*(int *)(iVar5 + 8) == 0xf)) {
            uVar2 = FUN_0c67e40c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
            FUN_0c130d20(6,0x2cbf8e68,0x2cbf71b0,0x2cd439f4,uVar2);
            FUN_0c130d20(6,0x2cbfa1e8,0x2cbf71b0,0x2cd439e0,cRam20124504,uVar2 & 0xff);
            if (cRam20124504 == '\0') {
              uVar4 = 0x2cb9b73c;
              if ((uVar2 & 0xff) == 0) {
                uVar4 = 0x2cbfa204;
              }
              uRam2012451c = (char)uVar2;
              func_0x0c4c7fa0(uRam20124510,uVar4);
              FUN_0c99fae0(uRam2012450c,uRam2012451c);
              iVar3 = *param_2;
            }
            else {
              iVar3 = *param_2;
              uRam2012453c = 1;
              uRam2012453d = (char)uVar2;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar3);
      }
    }
  }
  else {
    FUN_0c130d20(4,0x2cbfa1c8,0x2cbf71b0,0x2cd439f4);
  }
  return;
}


