// FUN_0c312840 @ 0xc312840  (thumb)

void FUN_0c312840(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  
  do {
    func_0x0c4349c0(param_1,0,param_3);
    *param_1 = 0x101;
    *(undefined1 *)(param_1 + 1) = *unaff_r4;
    FUN_0c310fb4();
    do {
      FUN_0c070790(unaff_r4 + -8);
      unaff_r4 = (undefined1 *)FUN_0c30e8ce(unaff_r7 + 8);
      if (unaff_r4 == (undefined1 *)0x0) {
        return;
      }
      if (*(int *)(unaff_r4 + 4) == 0) {
        uVar2 = ((uint)(byte)unaff_r4[1] << 0x1d) >> 0x1f;
      }
      else {
        uVar2 = (uint)**(byte **)(unaff_r9 + 4);
      }
    } while (uVar2 == 0);
    iVar1 = FUN_0c071170(8);
    func_0x0c4349c0(iVar1,0,8);
    *(undefined1 *)(iVar1 + 1) = 1;
    *(undefined1 *)(iVar1 + 2) = *unaff_r4;
    FUN_0c310fb4();
    param_1 = (undefined2 *)FUN_0c071170(8);
    param_3 = 8;
  } while( true );
}


