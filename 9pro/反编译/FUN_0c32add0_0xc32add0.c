// FUN_0c32add0 @ 0xc32add0  (thumb)

void FUN_0c32add0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    bVar4 = 0;
    if ((*(byte *)(param_3 + 0x11) & 1) == 0) {
      uVar5 = 0x82;
    }
    else {
      uVar5 = 2;
    }
    for (; uVar3 = (uint)bVar4, uVar3 < *(byte *)(param_3 + 0x10); bVar4 = bVar4 + 1) {
      iVar1 = FUN_0c3288f8(param_3 + 0x18,uVar5);
      if (iVar1 == 0) {
        puVar2 = (undefined2 *)FUN_0c071170(4);
        func_0x0c4349c0(puVar2,0,4);
        *puVar2 = *(undefined2 *)(param_3 + uVar3 * 2 + 6);
        FUN_0c31a180(puVar2);
      }
      else if (*(short *)(param_3 + 2) == 0) {
        *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(param_3 + uVar3 * 2 + 6);
      }
      else {
        FUN_0c32ac3c();
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


