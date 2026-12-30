// FUN_0c2e01bc @ 0xc2e01bc  (thumb)

void FUN_0c2e01bc(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint auStack_58 [4];
  undefined4 uStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined *puStack_2c;
  int iStack_24;
  
  auStack_58[0] = (uint)*(byte *)(param_2 + 0xc);
  FUN_0c06b0e8(6,0x2c6e5d0a,0x2c68b4ac,0x2c6e811a);
  uVar2 = resource_manager_free_resource(param_1,param_2);
  func_0x0c4349c0(auStack_3c,0);
  puStack_40 = &UNK_0c35d785;
  bVar1 = *(byte *)(param_2 + 0xc);
  if (bVar1 < 5) {
    if (2 < bVar1) {
      puStack_2c = &UNK_0c35da15;
    }
  }
  else if (bVar1 == 5) {
    puStack_2c = &UNK_0c35e675;
  }
  if ((byte)(bVar1 - 3) < 3) {
    uVar3 = *(undefined4 *)((uint)(byte)(bVar1 - 3) * 4 + 0x2c6e80a0);
  }
  else {
    uVar3 = 0;
  }
  iStack_38 = param_2;
  iStack_24 = param_2;
  uStack_48 = FUN_0c0645e0(uVar3);
  iVar4 = func_0x0c434888();
  iStack_44 = param_2 + 0x18;
  iVar5 = func_0x0c434888(iStack_44);
  uVar6 = iVar4 + iVar5 + 1U & 0xff;
  iVar4 = -(uVar6 + 7 & 0x1f8);
  FUN_0c068350((int)&uStack_48 + iVar4,uVar6,uStack_48,iStack_44);
  uVar2 = FUN_0c1f1d6c(uVar2,0);
  *(undefined4 *)((int)auStack_58 + iVar4 + 8) = 2;
  *(undefined ***)((int)auStack_58 + iVar4 + 4) = &puStack_40;
  *(undefined4 *)((int)auStack_58 + iVar4) = 0;
  wrist_wear_status_init(uVar2,5,0,(int)&uStack_48 + iVar4);
  return;
}


