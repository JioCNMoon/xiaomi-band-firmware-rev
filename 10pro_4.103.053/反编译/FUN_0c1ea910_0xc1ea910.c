// FUN_0c1ea910 @ 0xc1ea910  (thumb)

undefined4 FUN_0c1ea910(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar2[0xc],param_1);
      if (iVar1 == 0) {
        if (param_2 == 1) {
          *(undefined1 *)((int)piVar2 + 0xb) = 0;
          FUN_0c280bc0(piVar2[10],&UNK_0c1e91b9,*(undefined4 *)(piVar2[0xc] + 0x50),
                       *(undefined4 *)(piVar2[0xc] + 0x54),0);
        }
        else if (param_2 == 2) {
          FUN_0c280a18(piVar2[10]);
        }
        *(char *)((int)piVar2 + 0xe) = (char)param_2;
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return 0xffffffff;
}


