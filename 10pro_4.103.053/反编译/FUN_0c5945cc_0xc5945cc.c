// FUN_0c5945cc @ 0xc5945cc  (thumb)

undefined4 FUN_0c5945cc(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1f4 [228];
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_110,0,0x100);
  FUN_0ca46938(auStack_1f4,0xe2,0x2cc35918,uRam200d7790,0x201043b4);
  FUN_0ca46938(auStack_110,0x100,0x2cc35e40,auStack_1f4,*(undefined4 *)(param_1 + 0x10),
               *(undefined1 *)(param_1 + 0x14),1);
  uVar1 = FUN_0ca284b8(auStack_110,0x406,0x1b6);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  FUN_0ca4ef40(6,0,0x2cc35e58,0x2cc35ddc,uVar1);
  return *(undefined4 *)(param_1 + 0xcc);
}


