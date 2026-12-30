// FUN_0c12a25c @ 0xc12a25c  (thumb)

undefined4 FUN_0c12a25c(undefined2 *param_1,undefined4 param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if ((param_1 != (undefined2 *)0x0) && (param_3 < 0x8000)) {
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *param_1 = (short)param_3;
    *(undefined1 *)(param_1 + 1) = 0;
    return 0;
  }
  uVar3 = 0;
  puVar1 = (undefined2 *)FUN_0c124180(0x2cb29e38,0x45);
  if ((puVar1 != (undefined2 *)0x0) && (uVar3 < 0x8000)) {
    *puVar1 = (short)uVar3;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0x16;
  return 0xffffffff;
}


