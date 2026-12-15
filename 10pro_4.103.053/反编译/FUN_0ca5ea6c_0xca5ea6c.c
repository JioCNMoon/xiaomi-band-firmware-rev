// FUN_0ca5ea6c @ 0xca5ea6c  (thumb)

int FUN_0ca5ea6c(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0ca42594(0x200ee8fc);
  iVar1 = FUN_0ca55190(0x200ee898,0,1);
  if (iVar1 == 0) {
    if (piRam20134174 != (int *)0x0) {
      piVar2 = (int *)0x0;
      piVar4 = piRam20134174;
      do {
        piVar3 = piVar2;
        if (((((char)piVar4[0x12] == '\0') && (*(byte *)((int)piVar4 + 0x4d) < 0xb)) &&
            ((int)((0x761U >> (uint)*(byte *)((int)piVar4 + 0x4d)) << 0x1f) < 0)) &&
           (((-1 < (int)((uint)*(ushort *)((int)piVar4 + 0x86) << 0x1d) &&
             (piVar3 = piVar4, piVar2 != (int *)0x0)) &&
            (piVar3 = piVar2, *(byte *)((int)piVar4 + 0x69) < *(byte *)((int)piVar2 + 0x69))))) {
          piVar3 = piVar4;
        }
        piVar4 = (int *)*piVar4;
        piVar2 = piVar3;
      } while (piVar4 != (int *)0x0);
      if (piVar3 != (int *)0x0) {
        FUN_0ca5e968();
        iVar1 = FUN_0ca55190(0x200ee898,0,1);
        FUN_0ca42720(0x200ee8fc);
        if (iVar1 == 0) {
          return 0;
        }
        goto LAB_0ca5ea8a;
      }
    }
    FUN_0ca42720(0x200ee8fc);
  }
  else {
    FUN_0ca42720(0x200ee8fc);
LAB_0ca5ea8a:
    func_0x0cbbb510(iVar1,0,0xe0);
    *(undefined1 *)(iVar1 + 0x4d) = 1;
    *(undefined1 *)(iVar1 + 0x32) = 0x40;
    FUN_0ca42574(iVar1 + 0x10);
    *(undefined2 *)(iVar1 + 0x70) = 0x218;
  }
  return iVar1;
}


