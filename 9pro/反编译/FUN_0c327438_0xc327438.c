// FUN_0c327438 @ 0xc327438  (thumb)

void FUN_0c327438(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  code *unaff_r9;
  int unaff_r10;
  
  if (((unaff_r10 == 0) && (pcVar2 = *(char **)(unaff_r6 + 8), pcVar2 != (char *)0x0)) &&
     (*pcVar2 == '\0')) {
    pcVar3 = pcVar2 + 6;
    uVar7 = 0;
    do {
      pcVar3 = pcVar3 + 1;
      uVar5 = uVar7 & 0xff;
      if (*pcVar3 == '\0') {
        if (uVar5 != 0) goto LAB_0c32745e;
        goto LAB_0c3274c2;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0xf8);
    uVar5 = 0xf8;
LAB_0c32745e:
    *(uint *)(unaff_r7 + 4) = uVar5;
    FUN_0c30ea58(pcVar2 + 7,uVar5,param_3,0x20);
    cVar1 = FUN_0c30ea58(pcVar2 + 7,*(undefined4 *)(unaff_r7 + 4),unaff_r4 + 7,0x40);
    pcVar6 = *(code **)(unaff_r8 + 0x34);
    if (cVar1 != '\0') {
      cVar1 = cVar1 + -1;
    }
    *(char *)(unaff_r4 + 0x10e) = cVar1;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)();
    }
  }
  else {
LAB_0c3274c2:
    *param_3 = 0;
  }
  (*unaff_r9)();
  uVar4 = FUN_0c46a190(31000,&UNK_0c3a8255);
  *(undefined4 *)(unaff_r5 + 4) = uVar4;
  return;
}


