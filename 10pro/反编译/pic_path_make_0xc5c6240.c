// pic_path_make @ 0xc5c6240  (FUN_0c3a2658)

undefined4 pic_path_make(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  piVar1 = piRam20121108;
  if (piRam20121108 != (int *)0x0) {
    if (*(code **)(*piRam20121108 + 0x34) != (code *)&UNK_0c685af1) {
      (**(code **)(*piRam20121108 + 0x34))(piRam20121108);
      return 0;
    }
    uVar2 = (**(code **)(*(int *)piRam20121108[10] + 0x10))();
    func_0x0c130d20(6,0x2cbf15d8,uVar2);
    if (*(char *)((int)piVar1 + 0x2e) != '\0') {
      *(undefined1 *)(piVar1 + 0xc) = 1;
      func_0x0c130d20(6,0x2cbf1600);
    }
    *(undefined1 *)((int)piVar1 + 0x2f) = 0;
    (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[5],0,*(code **)(*piVar1 + 0x40),in_r3);
  }
  return 0;
}


