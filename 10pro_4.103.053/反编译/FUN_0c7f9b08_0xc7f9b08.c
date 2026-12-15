// FUN_0c7f9b08 @ 0xc7f9b08  (thumb)

undefined4 FUN_0c7f9b08(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_2 + 0xc);
  if ((iVar2 != 0x2001e10) && (iVar2 != 0x2006411)) {
    if (iVar2 == 0x1000004) {
      if ((char)piRam20113e74[0xc] != '\0') {
        if (*(char *)((int)piRam20113e74 + 0x33) != *(char *)((int)piRam20113e74 + 0x31)) {
          (**(code **)(piRam20113e74[0xe] + 0x20))
                    (piRam20113e74[0xe],*(char *)((int)piRam20113e74 + 0x31),
                     *(undefined1 *)((int)piRam20113e74 + 0x32));
        }
        *(undefined1 *)((int)piRam20113e74 + 0x35) = 0;
        FUN_0c8a991c(0x220003);
        *(undefined1 *)(piRam20113e74 + 0xc) = 0;
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cca885c,0x2cc85440,0x2cde9ef8);
      if (*(char *)((int)piRam20113e74 + 0x33) != '\0') {
        if (*piRam20113e74 == 0) {
          return 1;
        }
        func_0x0c5972e8();
        FUN_0c7f9794(*piRam20113e74);
        piVar1 = piRam20113e74 + 0xe;
        *(undefined1 *)((int)piRam20113e74 + 0x35) = 0x66;
        (**(code **)(*piVar1 + 0x24))(*piVar1,5);
        return 1;
      }
    }
    else {
      if (iVar2 == 0x3000004) {
        FUN_0ca4ef40(6,0,0x2cca88a0,0x2cc85440,0x2cde9ef8);
        FUN_0c8a991c(0x220003);
        return 0;
      }
      if (iVar2 != 0x2000004) {
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cca88c8,0x2cc85440,0x2cde9ef8);
    }
  }
  FUN_0c8a991c(0x220003);
  return 1;
}


