//  @ 0xc358d74  (thumb)

/* WARNING: Possible PIC construction at 0x0c358e3a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c358e3e) */

void FUN_0c358d74(undefined4 param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  undefined4 uVar7;
  int *unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  char *unaff_r8;
  undefined1 *unaff_r9;
  char *unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar8;
  undefined4 in_lr;
  undefined1 auStack_50 [80];
  
  puVar1 = (undefined1 *)0xd;
  puVar8 = auStack_50;
  do {
    piVar3 = param_3;
    puVar2 = puVar1;
    *(undefined4 *)(puVar8 + -4) = in_lr;
    *(undefined4 *)(puVar8 + -8) = unaff_r11;
    *(char **)(puVar8 + -0xc) = unaff_r10;
    *(undefined1 **)(puVar8 + -0x10) = unaff_r9;
    *(char **)(puVar8 + -0x14) = unaff_r8;
    *(undefined1 **)(puVar8 + -0x18) = unaff_r7;
    *(int *)(puVar8 + -0x1c) = unaff_r6;
    *(int **)(puVar8 + -0x20) = unaff_r5;
    *(int *)(puVar8 + -0x24) = unaff_r4;
    unaff_r7 = puVar8 + -0x130;
    unaff_r6 = func_0x0c064138();
    if (unaff_r6 == 0) {
      piVar3 = (int *)func_0x0c064120();
      *(int *)(param_2 + 0x44) = -*piVar3;
      puVar4 = (undefined4 *)func_0x0c064120();
      uVar7 = *puVar4;
      puVar4 = (undefined4 *)func_0x0c064120();
      uVar5 = func_0x0c090b8c(*puVar4);
      *(undefined4 *)(puVar8 + -0x13c) = uVar5;
      *(undefined1 **)(puVar8 + -0x138) = puVar2;
      *(undefined4 *)(puVar8 + -0x140) = uVar7;
      func_0x0c35e5e0(3,0x2c70b0c8,0x2c70b0bb,0x37a);
      return;
    }
    unaff_r11 = 0x2c70ab86;
    while( true ) {
      do {
        do {
          unaff_r8 = (char *)func_0x0c064198(unaff_r6);
          if (unaff_r8 == (char *)0x0) {
            func_0x0c064170(unaff_r6);
            return;
          }
          unaff_r10 = unaff_r8 + 1;
          iVar6 = func_0x0c434c78(unaff_r10,0x2c62b00f);
        } while ((iVar6 == 0) || (iVar6 = func_0x0c434c78(unaff_r10,0x2c6f6a08), iVar6 == 0));
        *(char **)(puVar8 + -0x140) = unaff_r10;
        func_0x0c068350(puVar8 + -0x128,0x100,0x2c70ab86,puVar2);
        iVar6 = FUN_0c358c84(puVar8 + -0x128,param_2);
      } while (iVar6 == 0);
      if ((*(int *)(param_2 + 0x4c) == 7) && (*unaff_r8 == '\x04')) break;
      *(int *)(iVar6 + 0x18) = *piVar3;
      *(int **)(iVar6 + 0x1c) = piVar3;
      *(int *)(*piVar3 + 4) = iVar6 + 0x18;
      *piVar3 = iVar6 + 0x18;
    }
    *(int *)(puVar8 + -300) = iVar6;
    in_lr = 0xc358e3f;
    puVar1 = puVar8 + -0x128;
    param_3 = (int *)(iVar6 + 0x20);
    unaff_r4 = param_2;
    unaff_r5 = piVar3;
    unaff_r9 = puVar2;
    puVar8 = puVar8 + -0x140;
  } while( true );
}


