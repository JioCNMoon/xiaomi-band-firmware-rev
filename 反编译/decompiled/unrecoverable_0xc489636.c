/* unrecoverable @ 0xc489636 */

int unrecoverable(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = (**(code **)(*(int *)(unaff_r5 + 0x18) + 0x34))(*(undefined2 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    func_0x0c487054(*(undefined4 *)(param_1 + 8),0);
    return iVar1;
  }
  func_0x0c130d74(4,uRam0c48967c,uRam0c489678,uRam0c489674);
  return 0;
}

