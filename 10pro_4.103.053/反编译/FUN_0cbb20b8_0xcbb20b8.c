// FUN_0cbb20b8 @ 0xcbb20b8  (thumb)

void FUN_0cbb20b8(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(short *)(param_1 + 0x22) != 0) {
    iVar1 = FUN_0cb98c4c(1);
    *(undefined1 *)(iVar1 + 4) = param_3;
    uStack_20 = 0xcbb1f8d;
    uStack_1c = CONCAT13(1,(int3)CONCAT22((short)param_2,*(undefined2 *)(param_1 + 0x10)));
    puVar2 = (undefined4 *)FUN_0cb5fdb4(8);
    *puVar2 = uStack_20;
    puVar2[1] = uStack_1c;
    FUN_0cb5fdd0(param_1 + 0x68,puVar2,&stack0xffffffe8);
    FUN_0cb98ca8(&uStack_20,iVar1);
    return;
  }
  if (param_2 >> 5 == 3) {
    uStack_20 = CONCAT31(uStack_20._1_3_,3);
    if (*(code **)*puRam2014fb30 != (code *)0x0) {
      (**(code **)*puRam2014fb30)(*(undefined4 *)(param_1 + 8),10,&uStack_20);
      uVar3 = *(ushort *)(param_1 + 0xc);
      goto joined_r0x0cbb20fc;
    }
  }
  uVar3 = *(ushort *)(param_1 + 0xc);
joined_r0x0cbb20fc:
  if ((int)((uint)uVar3 << 0x1e) < 0) {
    FUN_0cbb3400(param_1,0);
    uVar3 = *(ushort *)(param_1 + 0xc);
  }
  *(ushort *)(param_1 + 0xc) = uVar3 & 0xefff;
  return;
}


