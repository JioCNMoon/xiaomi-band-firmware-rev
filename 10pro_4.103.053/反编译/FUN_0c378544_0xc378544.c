// FUN_0c378544 @ 0xc378544  (thumb)

undefined4 FUN_0c378544(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 *puStack_38;
  undefined1 auStack_34 [24];
  
  uStack_44 = *(undefined4 *)(param_1 + 0xc);
  uStack_40 = *(undefined4 *)(param_1 + 0x10);
  uStack_48 = *(undefined4 *)(param_1 + 8);
  uStack_3c = 0;
  puStack_38 = (undefined2 *)ps_record_2(1,param_3 + 2);
  if (puStack_38 != (undefined2 *)0x0) {
    *puStack_38 = (short)param_3;
    func_0x0c595e30(puStack_38 + 1,param_2,param_3);
    iVar1 = FUN_0caaa664(&iStack_5c,0x2cda2cc8,&uStack_48);
    iVar2 = iStack_5c;
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc08734,0x2cda2e44,0x30);
    }
    else {
      iVar1 = ps_record_2(1,iStack_5c);
      if (iVar1 != 0) {
        FUN_0caa9eb8(auStack_34,iVar1,iVar2);
        iVar2 = FUN_0caaa5ec(auStack_34,0x2cda2cc8,&uStack_48);
        if ((iVar2 != 0) && (piVar3 = (int *)ps_record_2(1,iStack_5c + 0xc), piVar3 != (int *)0x0))
        {
          *piVar3 = iStack_5c;
          piVar3[1] = 4;
          func_0x0c595e30(piVar3 + 3,iVar1,iStack_5c);
          FUN_0ca57f88(iVar1);
          FUN_0ca57f88(puStack_38);
          uStack_58 = uRam2cda2e64;
          uStack_54 = uRam2cda2e68;
          uStack_50 = uRam2cda2e6c;
          uStack_4c = uRam2cda2e70;
          iVar2 = FUN_0c372ee8(0);
          if (iVar2 == 0) {
            FUN_0ca57f88(piVar3);
            return 0x36b3;
          }
          uVar4 = (**(code **)(iVar2 + 0x40))(*(undefined4 *)(param_1 + 0xc),piVar3,&uStack_58,0);
          return uVar4;
        }
        FUN_0ca57f88(iVar1);
        FUN_0ca57f88(puStack_38);
        return 0x36b3;
      }
    }
    FUN_0ca57f88(puStack_38);
  }
  return 0x36b3;
}


