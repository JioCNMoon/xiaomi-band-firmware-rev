// FUN_0c70ea30 @ 0xc70ea30  (thumb)

int FUN_0c70ea30(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint auStack_30 [6];
  
  uVar3 = *(undefined4 *)(param_2 + 0xb);
  iVar1 = FUN_0c70d4fc(param_1,auStack_30,0);
  if (iVar1 != 0) {
    uStack_40 = *param_1;
    uStack_3c = param_1[1];
    iStack_34 = param_1[3];
    if ((uint)param_1[2] < auStack_30[0]) {
      iVar1 = 0x2cc206b0;
      if (iStack_34 != 0) {
        iVar1 = iStack_34;
      }
      param_1[3] = iVar1;
    }
    else {
      uStack_38 = auStack_30[0];
      param_1[2] = param_1[2] - auStack_30[0];
      if (*(int *)(param_2 + 0xb) == 0) {
        iVar1 = 0x2cc20774;
        if (iStack_34 != 0) {
          iVar1 = iStack_34;
        }
        param_1[3] = iVar1;
      }
      else {
        if ((*(byte *)(param_2 + 2) & 0x30) == 0x20) {
          iVar1 = FUN_0c70d2d4(auStack_30,uVar3,param_3);
          while (iVar1 != 0) {
            FUN_0c70d8c8(auStack_30);
            iVar1 = FUN_0c70d2f8(auStack_30);
          }
          iVar1 = FUN_0c70e7d8(&uStack_40,uVar3,param_3);
          if ((iVar1 == 0) && (param_3 != 0)) {
            iVar2 = FUN_0c70d2d4(auStack_30,uVar3,param_3);
            while (iVar2 != 0) {
              FUN_0c70d61c(auStack_30);
              iVar2 = FUN_0c70d2f8(auStack_30);
            }
          }
        }
        else {
          iVar1 = FUN_0c70e7d8(&uStack_40);
        }
        if ((uStack_38 == 0) || (iVar2 = FUN_0c70dc2c(&uStack_40,0), iVar2 != 0)) {
          param_1[1] = uStack_3c;
          param_1[3] = iStack_34;
          return iVar1;
        }
      }
    }
  }
  return 0;
}


