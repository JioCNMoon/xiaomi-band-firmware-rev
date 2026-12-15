// FUN_0c96d81e @ 0xc96d81e  (thumb)

int FUN_0c96d81e(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar3;
  int *in_r12;
  int *piVar4;
  undefined8 uVar5;
  
  do {
    do {
      piVar4 = in_r12 + 1;
      iVar2 = *(int *)(*in_r12 + 0x28);
      if ((*(int *)(iVar2 + 0x34) == 0) || (*(int *)(iVar2 + 0x38) == 0)) {
        FUN_0c96b58c(0x2ccede3c,*(undefined1 *)(iVar2 + 10));
        return -0x8a;
      }
      in_r12 = piVar4;
    } while (piVar4 != param_2);
    if (unaff_r5 == 0xac7) {
      uVar3 = 0;
      unaff_r5 = *param_3;
      while ((unaff_r5 != 0 && (*(int *)(unaff_r5 + 0x24) != 0))) {
        FUN_0c96b58c(0x2ccede70,0xac7);
        iVar2 = FUN_0c971d68(unaff_r5,unaff_r6 + 4,0);
        FUN_0c96b58c(0x2ccedea0,*(undefined1 *)(*(int *)(unaff_r5 + 0x28) + 10),
                     *(undefined4 *)(unaff_r6 + 4));
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = uVar3 + 1;
        if ((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8) <= (uVar3 & 0xff)) {
          return 0;
        }
        unaff_r5 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar3 * 4);
      }
    }
    else {
      uVar3 = 0;
      iVar2 = *param_3;
      while ((iVar2 != 0 && (*(int *)(iVar2 + 0x24) != 0))) {
        FUN_0c96b58c(0x2ccede70,unaff_r5);
        if (unaff_r5 == 0xacb) {
          iVar1 = FUN_0c96d0b4(iVar2,unaff_r6 + 4,1);
        }
        else if (unaff_r5 == 0xacc) {
          iVar1 = FUN_0c96d0b4(iVar2,unaff_r6 + 4,0);
        }
        else {
          if (unaff_r5 != 0xac8) {
            FUN_0c96b58c(0x2ccedee8);
            return -0x19;
          }
          iVar1 = FUN_0c971fa8(iVar2,*(undefined4 *)(unaff_r6 + 4));
          FUN_0c96b58c(0x2ccedec0,*(undefined1 *)(*(int *)(iVar2 + 0x28) + 10),
                       *(undefined4 *)(unaff_r6 + 4));
        }
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
        if ((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8) <= (uVar3 & 0xff)) {
          return 0;
        }
        iVar2 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar3 * 4);
      }
    }
    uVar5 = FUN_0ca3dfe4(0x2ccedbc4,0x34b,0);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar2 == 0) {
      return 0;
    }
    in_r12 = *(int **)((int)uVar5 + 0x48);
    param_2 = in_r12 + iVar2;
    param_3 = in_r12;
  } while( true );
}


