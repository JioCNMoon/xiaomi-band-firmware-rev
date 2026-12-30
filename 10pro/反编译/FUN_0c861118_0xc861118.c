// FUN_0c861118 @ 0xc861118  (thumb)

undefined4 * FUN_0c861118(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  param_1[4] = 0x1e;
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  param_1[1] = 0x11;
  param_1[2] = 0xe;
  param_1[3] = puVar4;
  uVar3 = uRam2cb85dbc;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db4;
  *puVar4 = uRam2cb85db0;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  *(undefined2 *)(puVar4 + 3) = uVar3;
  return param_1;
}


