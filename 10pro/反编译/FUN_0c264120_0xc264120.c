// FUN_0c264120 @ 0xc264120  (thumb)

int FUN_0c264120(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 **)((int)param_1 + (param_4 >> 0x10)) = param_1;
  puVar1 = (undefined4 *)(*pcRam200c9ae0)(1,0xdc8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar1 = 0xc0dedbad;
  iVar2 = FUN_0c23463c(puVar1,puVar1 + 0x24b);
  if (iVar2 != 0) {
    (*pcRam200c9aec)(puVar1);
    return iVar2;
  }
  iVar2 = FUN_0c263f68(puVar1);
  if (iVar2 == 0) {
    FUN_0c240c3c(puVar1 + 0x20a,0x19000);
    FUN_0c247bb8(puVar1);
    puVar1[0x208] = 0xffffffff;
    puVar1[0x209] = 0xffffffff;
    puVar1[0x206] = 0xffffffff;
    puVar1[0x207] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[0x1ab] = puVar1[0x1ab] | 0x10;
    puVar1[0x210] = 0xffffffff;
    puVar1[0x211] = 0xffffffff;
    *param_1 = puVar1;
    return 0;
  }
  FUN_0c23465c(puVar1[0x24b]);
  FUN_0c240c54(puVar1 + 0x20a);
  FUN_0c263c18(puVar1);
  (*pcRam200c9aec)(puVar1);
  return iVar2;
}


