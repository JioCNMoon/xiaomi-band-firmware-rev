//  @ 0xc358bb0  (thumb)

/* WARNING: Possible PIC construction at 0x0c358c62: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c358c66) */

void FUN_0c358bb0(undefined1 *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  char *pcVar5;
  int unaff_r6;
  undefined1 *puVar6;
  undefined1 *unaff_r8;
  char *unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar7;
  undefined4 in_lr;
  
  *(undefined2 *)(param_3 + 0x38) = param_4;
  puVar6 = &stack0x00000150;
  iVar4 = *(int *)(unaff_r6 + 0x10);
  pcVar5 = (char *)((uint)puVar6 >> 0x10);
  puVar7 = (undefined1 *)register0x00000054;
  do {
    puVar1 = param_1;
    *(undefined4 *)(puVar7 + -4) = in_lr;
    *(undefined4 *)(puVar7 + -8) = unaff_r11;
    *(undefined4 *)(puVar7 + -0xc) = unaff_r10;
    *(char **)(puVar7 + -0x10) = unaff_r9;
    *(undefined1 **)(puVar7 + -0x14) = unaff_r8;
    *(undefined1 **)(puVar7 + -0x18) = puVar6;
    *(int *)(puVar7 + -0x1c) = unaff_r6;
    *(char **)(puVar7 + -0x20) = pcVar5;
    *(int *)(puVar7 + -0x24) = unaff_r4;
    puVar6 = puVar7 + -0x128;
    unaff_r4 = func_0x0c064138();
    if (unaff_r4 == 0) {
      piVar2 = (int *)func_0x0c064120();
      *(int *)(iVar4 + 0x44) = -*piVar2;
      *(undefined1 **)(puVar7 + -0x130) = puVar6;
      func_0x0c35e5e0(3,0x2c70b009,0x2c70affc,0x2a6);
      return;
    }
    unaff_r10 = 0x2c6f6a08;
    unaff_r11 = 0x2c70ab86;
    while( true ) {
      do {
        pcVar5 = (char *)func_0x0c064198(unaff_r4);
        if (pcVar5 == (char *)0x0) {
          func_0x0c064170(unaff_r4);
          func_0x0c2ff774(puVar1);
          return;
        }
        unaff_r9 = pcVar5 + 1;
        iVar3 = func_0x0c434c78(unaff_r9,0x2c62b00f);
      } while ((iVar3 == 0) || (iVar3 = func_0x0c434c78(unaff_r9,0x2c6f6a08), iVar3 == 0));
      *(char **)(puVar7 + -0x130) = unaff_r9;
      func_0x0c068350(puVar6,0x100,0x2c70ab86,puVar1);
      if ((*pcVar5 == '\x04') && (*(int *)(iVar4 + 0x48) == 1)) break;
      func_0x0c2ffe00(puVar6);
    }
    in_lr = 0xc358c67;
    param_1 = puVar6;
    unaff_r6 = iVar4;
    unaff_r8 = puVar1;
    puVar7 = puVar7 + -0x130;
  } while( true );
}


