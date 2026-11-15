//  @ 0xc31bc60  (thumb)

void FUN_0c31bc60(undefined4 param_1,int param_2,ushort *param_3,short param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  if ((param_2 != 0) && (iVar1 = func_0x0c06674e(param_2,0x2c6f7d27,8), iVar1 == 0)) {
    if (param_4 == 0x70) {
      uVar3 = (uint)*param_3;
    }
    else {
      uVar3 = (uint)(byte)*param_3;
    }
    iVar1 = func_0x0c46a716(*(undefined4 *)(*piRam200d4e88 + 8),*(undefined4 *)(param_2 + 8));
    if (((iVar1 != 0) && (uVar3 < 0x1b)) && ((int)((0x6021000U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
      puVar2 = (undefined1 *)func_0x0c31911c(auStack_1c,0x12,0,8,5);
      puVar2[1] = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 8) >> 8);
      *puVar2 = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 8);
      puVar2[3] = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 10) >> 8);
      puVar2[2] = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 10);
      puVar2[5] = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xc) >> 8);
      puVar2[4] = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xc);
      puVar2[7] = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xe) >> 8);
      puVar2[6] = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xe);
      func_0x0c3180b8(*(undefined4 *)(param_2 + 8),5,puVar2 + -3);
      func_0x0c426dfc(auStack_1c[0],*(ushort *)(*(int *)(param_2 + 8) + 0x26) | 0x50000);
    }
    func_0x0c070790(*(undefined4 *)(param_2 + 0xc));
    func_0x0c070790(param_2);
  }
  func_0x0c070790(param_3);
  return;
}


