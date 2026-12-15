// FUN_0c61ae60 @ 0xc61ae60  (thumb)

undefined4 FUN_0c61ae60(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  uVar2 = uRam2cc4bf7e;
  uVar1 = uRam2cc4bf7c;
  *param_1 = uRam2cc4bf78;
  *(undefined2 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((int)param_1 + 6) = uVar2;
  *param_2 = 6;
  FUN_0ca4ef40(6,0,0x2cc4bf80,0x2cc4bec8,0x2cdc6df4,param_1);
  return 0;
}


