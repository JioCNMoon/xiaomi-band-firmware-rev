// FUN_0c105ccc @ 0xc105ccc  (thumb)

int FUN_0c105ccc(int param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6,
                undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  
  piVar3 = (int *)0x0;
  piStack_54 = (int *)0x0;
  if (param_5 == -1) {
    func_0x0c4c8980(auStack_50,0,0x30);
    uStack_40 = param_7;
    uStack_3c = param_8;
    iStack_4c = param_1;
    iStack_48 = param_2;
    iStack_38 = param_3;
    uStack_34 = param_4;
    if ((param_4 & 3) != 3) {
LAB_0c105d24:
      uStack_3c = param_8;
      uStack_40 = param_7;
      iStack_4c = param_1;
      iStack_48 = param_2;
      iStack_38 = param_3;
      uStack_34 = param_4;
      if ((param_4 & 0x44) == 0) {
        if (param_2 == 0) {
          FUN_0c130d20(3,0x2cb25c2c,0x2ccbf42c,0);
          piVar3 = piStack_54;
          if (piStack_54 != (int *)0x0) goto LAB_0c105e66;
          goto LAB_0c105df4;
        }
        if (-1 < (int)(param_4 << 0x1b)) {
          if (piVar3 == (int *)0x0) {
            iVar1 = 9;
            goto LAB_0c105d6e;
          }
          if ((((int)(param_4 << 0x1f) < 0) && (-1 < *piVar3 << 0x1e)) && (param_3 == 2)) {
            FUN_0c130d20(3,0x2cb25c74,0x2ccbf42c,2,param_4);
          }
          else {
            if (*piVar3 << 0x1f < 0) {
              if (((piVar3[4] == 0) ||
                  (pcVar2 = *(code **)(*(int *)(piVar3[4] + 0x10) + 0x18), pcVar2 == (code *)0x0))
                 || (iVar1 = (*pcVar2)(piVar3,auStack_50), iVar1 == -0x19)) {
                iVar1 = FUN_0c10610c(piVar3,auStack_50,0);
              }
              goto joined_r0x0c105d64;
            }
            FUN_0c130d20(3,0x2cb25cc8,0x2ccbf42c);
          }
          if (piStack_54 != (int *)0x0) {
            FUN_0c0f979c();
          }
          iVar1 = 0xd;
          goto LAB_0c105d6e;
        }
        iVar1 = FUN_0c106294(auStack_50);
        if (iVar1 != 0) {
joined_r0x0c105d64:
          if (-1 < iVar1) {
LAB_0c105dba:
            iVar1 = iStack_4c;
            if (piStack_54 == (int *)0x0) {
              return iStack_4c;
            }
            FUN_0c0f979c();
            return iVar1;
          }
          iVar1 = -iVar1;
          if (piStack_54 != (int *)0x0) {
            FUN_0c0f979c();
          }
          goto LAB_0c105d6e;
        }
        if ((param_4 & 0x4000000) != 0) goto LAB_0c105dba;
        if (iStack_4c != 0) {
          func_0x0c4c8980(iStack_4c,0,iStack_48);
          goto LAB_0c105dba;
        }
        FUN_0c124180(0x2cb25c54,0x78,0);
      }
      FUN_0c130d20(3,0x2cb25bf8,0x2ccbf42c,param_3,param_4);
      if (piStack_54 != (int *)0x0) {
        FUN_0c0f979c();
      }
      iVar1 = 0x26;
      goto LAB_0c105d6e;
    }
  }
  else {
    iVar1 = FUN_0c0f9700(param_5,&piStack_54);
    piVar3 = piStack_54;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb25d04,0x2ccbf424,param_5);
      iVar1 = 0x13;
      goto LAB_0c105d6e;
    }
    func_0x0c4c8980(auStack_50,0,0x30);
    uStack_40 = param_7;
    uStack_3c = param_8;
    if ((param_4 & 3) != 3) goto LAB_0c105d24;
    iStack_4c = param_1;
    iStack_48 = param_2;
    iStack_38 = param_3;
    uStack_34 = param_4;
    if (piVar3 == (int *)0x0) goto LAB_0c105df4;
LAB_0c105e66:
    FUN_0c0f979c(piVar3);
  }
LAB_0c105df4:
  iVar1 = 0x16;
LAB_0c105d6e:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar1;
  return -1;
}


