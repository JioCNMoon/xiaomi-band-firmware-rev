// FUN_0c23cb10 @ 0xc23cb10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23cb10(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined4 *puVar3;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [48];
  
                    /* WARNING: Read-only address (ram,0x0c23cce3) is written */
  UNK_0c23cce3 = (undefined1)param_4;
  *(undefined2 *)(unaff_r7 + 4) = 0xb;
  puVar3 = (undefined4 *)register0x00000054;
  if (unaff_r6 != 0) {
    *(undefined1 *)(param_4 + 0xf) = 0xd4;
    unaff_r7[0xf] = param_2;
    iVar2 = _FUN_0c23cbc4;
    unaff_r4 = 0;
    puVar3 = (undefined4 *)auStack_48;
    unaff_r7 = auStack_40;
    *(undefined4 *)(_FUN_0c23cbc4 + 0x40) = 0;
    FUN_0c066740(iVar2,0x38);
    *(undefined1 *)(iVar2 + 0x38) = 0;
    *(undefined1 *)(iVar2 + 0x44) = 0;
    unaff_r5 = (int *)0x200ba270;
    FUN_0c06b0e8(6,_FUN_0c23cbd4,0x2c6a5183,_FUN_0c23cbcc);
    param_4 = iRam200ba270;
    if (iRam200ba270 == 0) goto FUN_0c23cbae;
  }
  if (*(char *)(param_4 + 0x1c) != '\x01') {
    if (*(char *)(param_4 + 0x1c) != '\x02') {
FUN_0c23cbae:
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = 0x280001;
      FUN_0c3ca7b4(unaff_r7 + 4);
                    /* WARNING: Read-only address (ram,0x0c23cce3) is written */
      return;
    }
    FUN_0c06b0e8(6,0x2c6a7446,0x2c6a5183,_FUN_0c23cbcc);
    if (*(int *)*unaff_r5 == 0) {
      uVar1 = 0x2c63b1fe;
    }
    else {
      iVar2 = ((int *)*unaff_r5)[1];
      if (iVar2 != 0) {
        FUN_0c237d10(*(undefined4 *)(iVar2 + 4));
        goto LAB_0c23cb6c;
      }
      uVar1 = 0x2c63b20f;
    }
    *puVar3 = uVar1;
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c23cbcc);
    return;
  }
  FUN_0c06b0e8(6,0x2c6a7429,0x2c6a5183,_FUN_0c23cbcc);
  FUN_0c464c38();
LAB_0c23cb6c:
  *(undefined1 *)(*unaff_r5 + 0x1c) = unaff_r4;
  return;
}


