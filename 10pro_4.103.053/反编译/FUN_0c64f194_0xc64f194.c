// FUN_0c64f194 @ 0xc64f194  (thumb)

undefined4 FUN_0c64f194(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uStack_24a;
  undefined1 auStack_248 [8];
  undefined1 uStack_240;
  undefined1 uStack_238;
  undefined1 uStack_232;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  
  func_0x0c596e18(auStack_248,0,0x230);
  FUN_0c64ec30(*(undefined4 *)(param_4 + 0x18),1,auStack_248);
  *(undefined1 *)(param_3 + 0x13) = uStack_232;
  *(undefined1 *)((int)param_3 + 0x4e) = uStack_238;
  FUN_0c64ec30(*(undefined4 *)(param_4 + 0x18),2,auStack_248);
  *(undefined1 *)((int)param_3 + 0x4d) = uStack_240;
  FUN_0c64ec30(*(undefined4 *)(param_4 + 0x18),0,auStack_248);
  *(undefined1 *)(param_3 + 10) = uStack_240;
  *param_3 = uStack_1f0;
  param_3[1] = uStack_1ec;
  puVar1 = (undefined4 *)FUN_0c64eef8(*(undefined4 *)(param_4 + 0x1c),7,&uStack_24a);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc54be4,0x2cdca684);
  }
  else {
    param_3[0xe] = *puVar1;
    uVar3 = puVar1[2];
    param_3[0x10] = puVar1[1];
    param_3[0x11] = uVar3;
    param_3[0x12] = puVar1[3];
    uVar3 = puVar1[5];
    param_3[0xc] = puVar1[4];
    param_3[0xd] = uVar3;
    if (param_2 == 0) {
      uVar3 = 3;
    }
    else {
      if (param_2 != 1) {
        FUN_0ca4ef40(3,0,0x2cc54c08,0x2cdca684,param_2);
        return 0xffffffff;
      }
      uVar3 = 0xb;
    }
    iVar2 = FUN_0c64eef8(*(undefined4 *)(param_4 + 0x1c),uVar3,&uStack_24a);
    if ((iVar2 != 0) && (uStack_24a < 0x21)) {
      func_0x0c595e30(param_3 + 2,iVar2,uStack_24a);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc54c30,0x2cdca684,uVar3,uStack_24a);
  }
  return 0xffffffff;
}


