// __cc__ @ 0xc3e61c8  (thumb)

undefined4 __cc__(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_0c3e4d40(param_1,1);
  piVar4 = (int *)*puVar1;
  puVar1 = (undefined4 *)piVar4[3];
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = func_0x0c1b9edc(piVar4);
    func_0x0c1c0ad4(*puVar1,0xf,uVar2);
    func_0x0c1bb38a(*(undefined4 *)piVar4[3]);
    piVar4[3] = 0;
  }
  for (piVar3 = (int *)piVar4[1]; piVar3 != (int *)0x0;
      piVar3 = *(int **)((int)piVar3 + *piVar4 + 4)) {
    if (*(int *)(*piVar3 + 8) != 0) {
      *(undefined4 *)(*(int *)(*piVar3 + 8) + 8) = 0;
    }
  }
  func_0x0c1d84c4(piVar4);
  return 0;
}


