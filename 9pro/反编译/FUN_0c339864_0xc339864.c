// FUN_0c339864 @ 0xc339864  (thumb)

int * FUN_0c339864(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_0c071170(0x58);
  capture_notify(uRam200d548c,piVar1);
  puVar2 = (undefined4 *)FUN_0c071170(8);
  *puVar2 = param_3;
  puVar2[1] = param_4;
  *piVar1 = (int)puVar2;
  FUN_0c099a74(piVar1,&UNK_0c3b8d0d,param_1,param_1 >> 0x1f,param_2,param_2 >> 0x1f);
  return piVar1;
}


