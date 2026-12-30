// FUN_0c4f1804 @ 0xc4f1804  (thumb)

void FUN_0c4f1804(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  func_0x0c4c91b0(param_1,2);
  uStack_144 = 0;
  uStack_140 = FUN_0c131664(0);
  iVar2 = FUN_0c134990(&uStack_140);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  FUN_0c134b24();
  iVar4 = *(int *)(iVar2 + 0x14);
  uVar5 = *(undefined4 *)(iVar2 + 0xc);
  iVar2 = *(int *)(iVar2 + 0x10);
  func_0x0c4c8980(auStack_128,0,0x100);
  uVar3 = FUN_0c125c38(0x2cbbd358);
  FUN_0c12a8bc(auStack_128,0x100,uVar3,iVar4 + 0x76c,iVar2 + 1,uVar5);
  uVar1 = *param_2;
  uVar3 = FUN_0c125c38(0x2cbbd380);
  uVar3 = FUN_0c4ef050(uVar1,param_1,0x2cbbcfc0,uVar3,auStack_128,&uStack_144);
  func_0x0c4c9188(uVar3,2,0,0x16);
  iVar4 = FUN_0c4f1788(param_1,uVar3,uStack_144);
  uVar6 = FUN_0c125c38(0x2cbb705c);
  uStack_138 = (undefined4)uVar6;
  puStack_134 = &UNK_0c5aeead;
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar4 != 0x18c) {
    iVar2 = iVar4;
  }
  if (iVar4 == 0x18c) {
    iVar2 = 0x184;
  }
  uStack_130 = 0;
  uStack_12c = 0x222222;
  FUN_0c4f15f0(param_1,iVar2,&uStack_138);
  return;
}


