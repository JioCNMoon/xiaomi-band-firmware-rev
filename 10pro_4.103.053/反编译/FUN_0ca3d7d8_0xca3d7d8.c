// FUN_0ca3d7d8 @ 0xca3d7d8  (thumb)

undefined8 FUN_0ca3d7d8(int param_1)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    iVar5 = FUN_0ca2d03c(0,0,0);
    if (-1 < iVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca3d810);
      (*pcVar1)();
    }
    uVar4 = 0xffffffff;
    iVar5 = -1;
    FUN_0ca2cffc(0xfffffff2);
  }
  else {
    FUN_0ca2cf70();
    if (*(int *)(param_1 + 0xec) == 0) {
      uVar4 = 0xffffffff;
      FUN_0ca2cffc(0xffffffea);
      iVar5 = -1;
    }
    else {
      uVar3 = FUN_0ca35b1c(param_1);
      lVar2 = (ulonglong)*(uint *)(param_1 + 200) * (ulonglong)uVar3;
      uVar4 = (undefined4)lVar2;
      iVar5 = *(uint *)(param_1 + 200) * ((int)uVar3 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    }
    FUN_0ca2cfb4();
  }
  return CONCAT44(iVar5,uVar4);
}


