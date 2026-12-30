// FUN_0c4a35cc @ 0xc4a35cc  (thumb)

undefined4 FUN_0c4a35cc(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  lVar5 = CONCAT44(param_2,param_1);
  uVar3 = param_4;
  if ((param_1 == 0) || (uVar3 = 0x200ae3c0, param_1 != 0x200ae3c0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a461a,uVar3,param_4);
    param_3 = (undefined4 *)0x2c7a4135;
    lVar5 = FUN_0c064b8a(0x2c7a454c,0xfc2);
  }
  if (lVar5 < 0x100000000) {
    iVar1 = (int)((ulonglong)lVar5 >> 0x20) * 0x30 + (int)lVar5;
    puVar4 = (undefined4 *)(iVar1 + 0x7c);
    do {
      uVar3 = *puVar4;
      uVar2 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_3 = uVar3;
      param_3[1] = uVar2;
      param_3 = param_3 + 2;
    } while (puVar4 != (undefined4 *)(iVar1 + 0xa4));
    uVar3 = 0;
  }
  else {
    func_0x0c434630(0xa90,0x2c7a42f9);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


