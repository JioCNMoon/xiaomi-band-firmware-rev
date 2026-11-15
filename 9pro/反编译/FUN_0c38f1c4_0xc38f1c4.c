//  @ 0xc38f1c4  (thumb)

int FUN_0c38f1c4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bStack_24;
  undefined1 auStack_23 [3];
  uint uStack_20;
  undefined1 *puStack_1c;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&bStack_24,param_2,uVar1);
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    uStack_20 = (uint)(bStack_24 >> 1);
    puStack_1c = auStack_23;
  }
  puVar2 = (undefined1 *)func_0x0c076fb6(puStack_1c,puStack_1c + uStack_20,0x2c624fdb);
  if ((puStack_1c + uStack_20 == puVar2) || ((int)puVar2 - (int)puStack_1c == -1)) {
    uVar1 = func_0x0c065b16(param_2);
    iVar3 = FUN_0c38e5d0(param_1,uVar1);
  }
  else {
    iVar3 = func_0x0c065b16(param_2);
    iVar3 = (int)((float)(longlong)iVar3 * *(float *)(*(int *)(param_1 + 4) + 0x1cc));
  }
  func_0x0c0761d8(&bStack_24);
  return iVar3;
}


