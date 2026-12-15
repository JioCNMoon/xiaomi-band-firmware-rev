// FUN_0c5880c8 @ 0xc5880c8  (thumb)

undefined4 FUN_0c5880c8(int *param_1)

{
  undefined4 *puVar1;
  int extraout_r1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x18))();
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30),
               (int)((ulonglong)uVar2 >> 0x20),
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e),0,0);
  if (-1 < extraout_r1) {
    return (int)uVar2;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar1);
  return 0;
}


