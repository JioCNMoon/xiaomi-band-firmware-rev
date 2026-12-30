// FUN_0c346fe4 @ 0xc346fe4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c346fe4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar5;
  
  puVar4 = (undefined4 *)(unaff_r6 + -3);
  *(char *)(unaff_r6 + unaff_r7) = (char)unaff_r4;
  if (SBORROW4(unaff_r4,0x70)) {
    puVar4 = (undefined4 *)(unaff_r6 + -8);
    *(undefined1 *)(unaff_r7 * 2) = 10;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
  }
  if ((iRam200d55f0 == 0) || (param_2 < 1)) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*puVar4,(undefined1 *)((int)register0x00000054 + -8));
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      uVar3 = FUN_0c3451e0((undefined1 *)((int)register0x00000054 + -8));
      FUN_0c06b0e8(7,0x2c701f85,0x2c705412,uVar3);
    }
    iVar2 = FUN_0c345174((undefined1 *)((int)register0x00000054 + -8));
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)FUN_0c071170(0x18);
      if (puVar4 == (undefined4 *)0x0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c701fef);
        }
      }
      else {
        func_0x0c4349c0(puVar4,0,0x18);
        func_0x0c4349f0((int)puVar4 + 0xe,(undefined1 *)((int)register0x00000054 + -8),6);
        *(undefined1 *)(puVar4 + 5) = 1;
        *puVar4 = puRam200ad550;
        puVar4[1] = 0x200ad550;
        puVar1 = (undefined4 *)((int)puRam200ad550 + 4);
        puRam200ad550 = puVar4;
        *puVar1 = puVar4;
      }
      uVar5 = (**(code **)(iRam200d55f0 + 4))(puVar4 + 2,(int)puVar4 + 0xe,0x200ad4cc);
      if ((int)uVar5 != 0) {
        iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        if (iVar2 != 0) {
          FUN_0c06b0e8(7,_FUN_0c3470f4);
        }
        FUN_0c339a88(puVar4);
      }
    }
    else {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c701fae);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


