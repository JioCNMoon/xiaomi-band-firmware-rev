// FUN_0c3ca0ac @ 0xc3ca0ac  (thumb)

void FUN_0c3ca0ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar6 = *param_1;
  piVar3 = (int *)FUN_0c3c776c(uVar6);
  piVar4 = piVar3;
  if (piVar3 != (int *)0x0) {
    do {
      if ((code *)piVar4[0xc] != (code *)0x0) {
        (*(code *)piVar4[0xc])(piVar3,0x16,0,piVar4,param_4);
        break;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    FUN_0c3c9fd0(piVar3,uVar6,0);
    if ((char)piVar3[9] == '\x04') {
      FUN_0c3c9ca8(piVar3);
    }
    bVar2 = false;
    iVar5 = (int)cRam200d6bd9;
    piVar4 = (int *)(iVar5 * 4 + 0x200d6b90);
    do {
      if (iVar5 < 1) {
        if (bVar2) {
          cRam200d6bd9 = (char)iVar5;
        }
        goto LAB_0c3ca0fa;
      }
      piVar4 = piVar4 + -1;
      iVar7 = *piVar4;
      cVar1 = (char)iVar5 + -1;
      bVar2 = true;
      *piVar4 = 0;
      iVar5 = (int)cVar1;
    } while ((iVar7 != 0) || (cVar1 != '\0'));
    cRam200d6bd9 = '\0';
LAB_0c3ca0fa:
    FUN_0c06b0e8(6,0x2c74ed9c,0x2c74ea2c,0x2c750baf);
  }
  return;
}


