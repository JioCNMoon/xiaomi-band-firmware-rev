// FUN_0c70e5b8 @ 0xc70e5b8  (thumb)

int FUN_0c70e5b8(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  ushort *unaff_r10;
  
  do {
    uVar3 = (param_2 - 1U) / param_3 + 1;
    if (uVar3 < 0xffff - unaff_r9) {
      if (param_3 == 0) goto LAB_0c70e696;
      unaff_r9 = unaff_r9 + uVar3;
      if ((0xffff < unaff_r9) && ((int)((ulonglong)param_3 * (ulonglong)unaff_r9 >> 0x20) != 0)) {
        if (param_8 == 0) {
          param_8 = 0x2cc20654;
        }
        break;
      }
    }
    else {
      if (param_3 == 0) {
LAB_0c70e696:
        if (param_8 == 0) {
          param_8 = 0x2cc20710;
        }
        break;
      }
      unaff_r9 = unaff_r9 + 1;
    }
    iVar1 = lvx_event_cb(param_1,unaff_r9 * param_3);
    if (iVar1 == 0) {
      if (param_8 == 0) {
        param_8 = 0x2cc20620;
      }
joined_r0x0c70e770:
      if (param_7 != 0) break;
      goto LAB_0c70e6b4;
    }
    *unaff_r8 = iVar1;
    uVar3 = (uint)*unaff_r10;
    iVar1 = *(int *)(unaff_r4 + 4);
    unaff_r8 = *(int **)(unaff_r4 + 0x10);
    do {
      iVar2 = *(ushort *)(iVar1 + 7) * uVar3;
      if ((*(byte *)(iVar1 + 2) & 0xe) == 6) {
        *(undefined4 *)(*unaff_r8 + iVar2) = 0;
      }
      else if ((*(byte *)(iVar1 + 2) & 0xf) == 8) {
        func_0x0c4c8980(*unaff_r8 + iVar2,0);
        iVar1 = FUN_0c70d2d4();
        while (iVar1 != 0) {
          FUN_0c70d8c8();
          iVar1 = FUN_0c70d2f8();
        }
      }
      iVar1 = (*unaff_r6)();
      if (iVar1 == 0) goto joined_r0x0c70e770;
      uVar3 = (uint)(ushort)(*unaff_r10 + 1);
      *unaff_r10 = *unaff_r10 + 1;
      if (param_7 == 0) goto LAB_0c70e6b6;
      if (uVar3 == 0xffff) {
        *(undefined4 *)(unaff_r5 + 0xc) = 0x2cc20720;
        goto LAB_0c70e6a4;
      }
      iVar1 = *(int *)(unaff_r4 + 4);
      unaff_r8 = *(int **)(unaff_r4 + 0x10);
      param_3 = (uint)*(ushort *)(iVar1 + 7);
      param_1 = *unaff_r8;
      param_2 = param_7;
    } while (uVar3 + 1 <= unaff_r9);
  } while( true );
LAB_0c70e6a4:
  iVar1 = FUN_0c70dc2c();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
LAB_0c70e6b4:
    iVar1 = 0;
LAB_0c70e6b6:
    *(undefined4 *)(unaff_r5 + 4) = param_6;
    *(int *)(unaff_r5 + 0xc) = param_8;
  }
  return iVar1;
}


