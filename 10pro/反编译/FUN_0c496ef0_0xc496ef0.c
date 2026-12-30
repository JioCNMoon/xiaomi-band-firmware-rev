// FUN_0c496ef0 @ 0xc496ef0  (thumb)

void FUN_0c496ef0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  
  func_0x0c4c91b0();
  func_0x0c4c8980(unaff_r7 + 1,0,0x24);
  *unaff_r7 = &UNK_0c557b35;
  iVar1 = FUN_0c9b2544();
  if (iVar1 == 0) {
    puVar3 = &UNK_0c557021;
  }
  else {
    puVar3 = &UNK_0c5567ed;
    unaff_r7[7] = &UNK_0c557021;
  }
  uVar2 = *unaff_r4;
  unaff_r7[5] = puVar3;
  iVar1 = defineProperties(uVar2,0x200d29ac);
  uVar2 = FUN_0c125c38(0x2cbaae10);
  FUN_0c40a130(iVar1,5,0,uVar2);
  uVar2 = *(undefined4 *)(iVar1 + 0x48);
  uVar5 = *(undefined4 *)(iVar1 + 0x68);
  uVar4 = *(undefined4 *)(iVar1 + 0x6c);
  func_0x0c4c9188(uVar2,2,0,0x83);
  func_0x0c4c8628(uVar5,0x90,0x60);
  func_0x0c4c8628(uVar4,0x90,0x60);
  func_0x0c4c8ef0(uVar5,uVar2,0xd,0x55);
  func_0x0c4c8ef0(uVar4,uVar2,0xd,0xed);
  return;
}


