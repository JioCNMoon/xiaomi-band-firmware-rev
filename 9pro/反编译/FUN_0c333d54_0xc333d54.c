//  @ 0xc333d54  (thumb)

void FUN_0c333d54(int param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)func_0x0c071170(8);
  *piVar1 = param_1;
  puVar2 = (undefined4 *)func_0x0c30e73e(0xc);
  func_0x0c30e788(param_1 + 8,puVar2);
  piVar1[1] = (int)puVar2;
  *(undefined1 *)(puVar2 + 2) = param_3;
  puVar2[1] = param_2;
  uVar3 = func_0x0c4288ec(uRam200d5144,20000,1,&UNK_0c3b439d,piVar1,1);
  *puVar2 = uVar3;
  return;
}


