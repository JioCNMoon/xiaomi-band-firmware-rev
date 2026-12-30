// FUN_0c46a274 @ 0xc46a274  (thumb)

void FUN_0c46a274(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 uStack00000000;
  
  *(undefined1 *)((int)param_1 + 5) = 0;
  *param_1 = &UNK_0c39fddd;
  *(undefined1 *)(param_1 + 1) = unaff_r4;
  uStack00000000 = 1;
  pluginsInstalled(*unaff_r5,&UNK_0c3a153d,&UNK_0c3a153d,param_1);
  FUN_0c46a220();
  puVar1 = (undefined4 *)FUN_0c30e73e(0x10);
  *(undefined1 *)((int)puVar1 + 5) = 2;
  *puVar1 = unaff_r6;
  *(undefined1 *)(puVar1 + 1) = unaff_r4;
  uStack00000000 = 1;
  pluginsInstalled(*unaff_r5,&UNK_0c3a153d,&UNK_0c3a153d,puVar1);
  return;
}


