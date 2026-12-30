// FUN_0c70e588 @ 0xc70e588  (thumb)

int FUN_0c70e588(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4,undefined4 param_5
                ,undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int *piVar4;
  uint unaff_r9;
  ushort *unaff_r10;
  int iVar5;
  
  do {
    uVar3 = (uint)param_4;
    *unaff_r10 = param_4;
    if (param_7 == 0) {
LAB_0c70e6b6:
      *(undefined4 *)(unaff_r5 + 4) = param_6;
      *(int *)(unaff_r5 + 0xc) = param_8;
      return param_1;
    }
    if (uVar3 == 0xffff) {
      *(undefined4 *)(unaff_r5 + 0xc) = 0x2cc20720;
LAB_0c70e6a4:
      iVar5 = FUN_0c70dc2c();
      if (iVar5 == 0) {
        return 0;
      }
LAB_0c70e6b4:
      param_1 = 0;
      goto LAB_0c70e6b6;
    }
    iVar5 = *(int *)(unaff_r4 + 4);
    piVar4 = *(int **)(unaff_r4 + 0x10);
    uVar1 = (uint)*(ushort *)(iVar5 + 7);
    if (unaff_r9 < uVar3 + 1) {
      uVar3 = (param_7 - 1U) / uVar1 + 1;
      if (uVar3 < 0xffff - unaff_r9) {
        if (uVar1 == 0) goto LAB_0c70e696;
        unaff_r9 = unaff_r9 + uVar3;
        if ((0xffff < unaff_r9) && ((int)((ulonglong)uVar1 * (ulonglong)unaff_r9 >> 0x20) != 0)) {
          if (param_8 == 0) {
            param_8 = 0x2cc20654;
          }
          goto LAB_0c70e6a4;
        }
      }
      else {
        if (uVar1 == 0) {
LAB_0c70e696:
          if (param_8 == 0) {
            param_8 = 0x2cc20710;
          }
          goto LAB_0c70e6a4;
        }
        unaff_r9 = unaff_r9 + 1;
      }
      iVar5 = lvx_event_cb(*piVar4,unaff_r9 * uVar1);
      if (iVar5 != 0) {
        *piVar4 = iVar5;
        uVar3 = (uint)*unaff_r10;
        iVar5 = *(int *)(unaff_r4 + 4);
        piVar4 = *(int **)(unaff_r4 + 0x10);
        goto LAB_0c70e54c;
      }
      if (param_8 == 0) {
        param_8 = 0x2cc20620;
      }
joined_r0x0c70e770:
      if (param_7 != 0) goto LAB_0c70e6a4;
      goto LAB_0c70e6b4;
    }
LAB_0c70e54c:
    iVar2 = *(ushort *)(iVar5 + 7) * uVar3;
    if ((*(byte *)(iVar5 + 2) & 0xe) == 6) {
      *(undefined4 *)(*piVar4 + iVar2) = 0;
    }
    else if ((*(byte *)(iVar5 + 2) & 0xf) == 8) {
      func_0x0c4c8980(*piVar4 + iVar2,0);
      iVar5 = FUN_0c70d2d4();
      while (iVar5 != 0) {
        FUN_0c70d8c8();
        iVar5 = FUN_0c70d2f8();
      }
    }
    param_1 = (*unaff_r6)();
    if (param_1 == 0) goto joined_r0x0c70e770;
    param_4 = *unaff_r10 + 1;
  } while( true );
}


