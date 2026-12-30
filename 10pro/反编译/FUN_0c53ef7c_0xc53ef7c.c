// FUN_0c53ef7c @ 0xc53ef7c  (thumb)

void FUN_0c53ef7c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r5;
  undefined4 uVar5;
  int *unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int iVar6;
  
code_r0x0c53ef7c:
  (*(code *)*unaff_r5)(param_1);
  do {
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r7[1] == unaff_r9) {
      puVar2 = (undefined4 *)func_0x0c4c8980(*unaff_r7,0,0x150);
      *puVar2 = 0x130d11;
      *(undefined2 *)(puVar2 + 2) = 0xd;
      FUN_0c9e5204(puVar2,0);
      FUN_0c981584(0x3b0001,0,1);
      return;
    }
    iVar4 = 0;
    unaff_r10 = unaff_r10 + 1;
    FUN_0c130d20(6,0x2cbcd848,0x2cbcdc44,0x2cd2fa44);
    iVar6 = 0;
    iVar3 = 0x2cd30fd8;
    uVar5 = *unaff_r10;
    do {
      iVar1 = func_0x0c4c9518(iVar3,uVar5);
      if (iVar1 == 0) {
        iVar6 = iVar6 * 0x30;
        FUN_0c53ed18(*(undefined4 *)(iVar6 + 0x2cd30fd8),*(undefined4 *)(iVar6 + 0x2cd30fdc),
                     *(undefined4 *)(iVar6 + 0x2cd30fe0),*(undefined4 *)(iVar6 + 0x2cd30fe4));
        FUN_0c130d20(6,0x2cbcd864,0x2cbcdc44,0x2cd2fa44);
        uVar5 = FUN_0c5403d8();
        iVar6 = func_0x0c4c9518(uVar5,iVar4 + 0x2cd30fe2);
        if (iVar6 == 0) {
          func_0x0c4c8980(unaff_r7 + 3,0,0x2c);
          unaff_r5 = (undefined4 *)0x200eb6e0;
          *(undefined2 *)((int)unaff_r7 + 0x12) = 0x3b;
          (*pcRam200eb6e4)(unaff_r7 + 3);
          param_1 = *unaff_r7;
          func_0x0c4c8980(param_1,0,0x2c);
          *(undefined4 *)(param_1 + 4) = 0x3b0002;
          goto code_r0x0c53ef7c;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 0x30;
      iVar4 = iVar4 + 0x30;
    } while (iVar6 != 0x13d);
  } while( true );
}


