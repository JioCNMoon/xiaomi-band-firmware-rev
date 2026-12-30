// FUN_0c7f4b80 @ 0xc7f4b80  (thumb)

undefined4 FUN_0c7f4b80(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 *puStack_14;
  
  uVar3 = uRam2013ceb4;
  iVar1 = execute_scene();
  piVar2 = *(int **)(iVar1 + 0x28);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puStack_14 = &uStack_1c;
  uStack_1c = 0x2cb31d9c;
  auStack_18[0] = 0;
  iVar1 = (**(code **)(*piVar2 + 0xac))
                    (piVar2,0x2cc9504c,auStack_18,*(code **)(*piVar2 + 0xac),uVar3);
  if (iVar1 != 0) {
    uVar3 = heartrate_measure_cb(param_1,0x2cb31d9c);
    return uVar3;
  }
  uVar3 = heartrate_measure_cb(param_1,*puStack_14);
  return uVar3;
}


