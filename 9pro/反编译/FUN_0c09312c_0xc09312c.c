// FUN_0c09312c @ 0xc09312c  (thumb)

int FUN_0c09312c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [8];
  uint uStack_30;
  
  func_0x0c4349c0(auStack_38,0,0x18);
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_5 == 0)) {
    iVar3 = -0x16;
  }
  else {
    *(int *)(param_2 + 0x5c) = param_5;
    *(int *)(param_2 + 0x68) = param_3;
    iVar1 = FUN_0c084b9c(param_3,param_4);
    if (iVar1 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      iVar3 = -*piVar2;
    }
    else {
      *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xffffffef;
      iVar3 = sport_base(param_1,param_2,iVar1);
      if (iVar3 < 0) {
        FUN_0c083436(iVar1);
      }
      else {
        uVar4 = (uint)*(ushort *)(param_3 + 4);
        *(uint *)(param_2 + 0x60) = uVar4;
        FUN_0c08337c(iVar1,auStack_38);
        if (1 < uStack_30) {
          uVar4 = uStack_30 * *(int *)(param_2 + 0x60);
        }
        if (1 < uStack_30) {
          *(uint *)(param_2 + 0x60) = uVar4;
        }
        *(undefined4 *)(param_2 + 0x6c) = 0;
        if (0x80 < *(uint *)(param_2 + 0x60)) {
          iVar3 = FUN_0c071170();
          *(int *)(param_2 + 0x6c) = iVar3;
          if (iVar3 == 0) {
            FUN_0c083436(iVar1);
            return -0xc;
          }
        }
        iVar3 = FUN_0c0930c0(param_2,5,&UNK_0c111ccd);
        if ((iVar3 < 0) && (FUN_0c083436(iVar1), *(int *)(param_2 + 0x6c) != 0)) {
          FUN_0c070790();
          *(undefined4 *)(param_2 + 0x6c) = 0;
        }
      }
    }
  }
  return iVar3;
}


