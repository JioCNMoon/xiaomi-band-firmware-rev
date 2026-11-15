//  @ 0xc33439c  (thumb)

void FUN_0c33439c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  piVar2 = (int *)*param_3;
  iVar1 = func_0x0c46a716(*(undefined4 *)*puRam200d5144,piVar2);
  if (iVar1 != 0) {
    iVar4 = param_3[1];
    iVar1 = func_0x0c46a716(piVar2[2],iVar4);
    if (iVar1 != 0) {
      if (*(char *)(iVar4 + 8) == '\0') {
        iVar1 = 0;
        cVar3 = '\0';
      }
      else {
        iVar1 = FUN_0c333ea8(piVar2);
        cVar3 = (char)*(undefined4 *)(iVar4 + 4);
      }
      func_0x0c46a6f2(piVar2 + 2,iVar4);
      if (param_3[1] != 0) {
        func_0x0c070790(param_3[1] + -8);
      }
      if ((iVar1 != 0) && (*piVar2 != piVar2[1])) {
        if (cVar3 == 'S') {
          FUN_0c33405c(piVar2,iVar1,0xb);
        }
        else {
          *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | 0x100;
          FUN_0c333e0e(piVar2,0x53,*(undefined1 *)(iVar1 + 0xe));
          *(undefined1 *)(iVar1 + 0xf) = 7;
        }
        goto LAB_0c334414;
      }
    }
    FUN_0c334294(piVar2,0xb);
  }
LAB_0c334414:
  func_0x0c070790(param_3);
  return;
}


