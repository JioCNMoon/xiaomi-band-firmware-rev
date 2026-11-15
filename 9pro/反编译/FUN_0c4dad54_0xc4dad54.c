//  @ 0xc4dad54  (thumb)

/* WARNING: Possible PIC construction at 0x0c4dadb6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4dadba) */
/* WARNING: Removing unreachable block (ram,0x0c4dadc2) */
/* WARNING: Removing unreachable block (ram,0x0c4dadce) */
/* WARNING: Removing unreachable block (ram,0x0c4dadc4) */
/* WARNING: Removing unreachable block (ram,0x0c4dade4) */
/* WARNING: Removing unreachable block (ram,0x0c4dadf4) */
/* WARNING: Removing unreachable block (ram,0x0c4dae76) */
/* WARNING: Removing unreachable block (ram,0x0c4dadfe) */
/* WARNING: Removing unreachable block (ram,0x0c4dae08) */
/* WARNING: Removing unreachable block (ram,0x0c4dae0c) */
/* WARNING: Removing unreachable block (ram,0x0c4dae14) */
/* WARNING: Removing unreachable block (ram,0x0c4dadc8) */

void FUN_0c4dad54(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2f4) + 0xe);
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    func_0x0c0ec318(0x2c7b9a00,0x2c7bacd8,uVar1,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    func_0x0c0ec318(0x2c7b9958,0x2c7badcc,uVar1,*(undefined1 *)(param_1 + 10),
                    *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2c7bae30),
                    *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2c7bae1c),0x2c7b9a48,
                    0x2c7b9a3c);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar3 = (**(code **)(iVar5 + 0x270))(param_1,0);
  if ((iVar3 != 0) && (iVar4 = FUN_0c4ca1c8(0x2c7b98bc), iVar4 != 0)) {
    func_0x0c0ec318(0x2c7b999c,0x2c7badcc,uVar1,*(undefined1 *)(param_1 + 10),iVar3);
  }
  func_0x0c0ec354(*(undefined4 *)(iVar5 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c0e9368();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(iVar5 + 0x2f0) == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,param_2,0xc4dadbb);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


