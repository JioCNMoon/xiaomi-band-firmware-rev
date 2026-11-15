//  @ 0xc3f0e44  (thumb)

undefined4 FUN_0c3f0e44(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((char)param_1[1] == '\0') {
    if (*param_1 != 0) {
      uVar2 = 0;
      do {
        uVar1 = uVar2 & 0x7fff;
        *(undefined4 *)(*(int *)(param_1 + 2) + uVar1 * 8) =
             *(undefined4 *)(param_2 + (uVar2 & 0xffff) * 4);
        uVar2 = uVar2 + 1;
        *(undefined4 *)(*(int *)(param_1 + 2) + uVar1 * 8 + 4) = 0;
      } while ((uVar2 & 0xffff) < (uint)*param_1);
    }
    func_0x0c43f348(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 2),0);
    return *(undefined4 *)(param_1 + 2);
  }
  func_0x0c4349f0(*(undefined4 *)(param_1 + 2),param_2,(uint)*param_1 << 3);
  func_0x0c43f348(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 2),1);
  return *(undefined4 *)(param_1 + 2);
}


