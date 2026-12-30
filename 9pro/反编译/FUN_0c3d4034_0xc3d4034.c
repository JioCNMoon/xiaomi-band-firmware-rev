// FUN_0c3d4034 @ 0xc3d4034  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3d4050) */

undefined4 FUN_0c3d4034(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uVar1 = 0;
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  FUN_0c068350(&uStack_118,0x100,0x2c6c4c33,*(undefined4 *)(param_2 * 4 + 0x200ce85c),0xe5,
               0x2c6c886a);
  iVar2 = healthPressureIndex(&uStack_118);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c75444f,&uStack_118);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


