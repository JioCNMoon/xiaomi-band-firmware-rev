// FUN_0c757fde @ 0xc757fde  (thumb)

undefined4 FUN_0c757fde(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  short sStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  uStack_1a = 0x200;
  sStack_22 = 0;
  FUN_0c751694(&uStack_20,2,&sStack_22);
  uStack_20 = CONCAT22(uStack_20._2_2_,sStack_22);
  if (sStack_22 == -1) {
    return 0x100;
  }
  puVar1 = (undefined4 *)ctrl_data_init(7);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  if (param_2 == 2) {
    uVar2 = 4;
  }
  else if (param_2 == 3) {
    uVar2 = 5;
  }
  else {
    uVar2 = (ushort)(param_2 == 1);
  }
  *(char *)((int)puVar1 + 6) = (char)param_2;
  uStack_20 = CONCAT22(uVar2,(undefined2)uStack_20);
  FUN_0c750f6c(puVar1,0x5b8d080d,&uStack_20,4,&UNK_0c8125b9);
  return 0;
}


