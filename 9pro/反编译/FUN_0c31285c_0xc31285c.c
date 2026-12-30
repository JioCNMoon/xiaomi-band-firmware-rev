// FUN_0c31285c @ 0xc31285c  (thumb)

void FUN_0c31285c(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  
  do {
    FUN_0c310fb4();
    do {
      FUN_0c070790(unaff_r4 + -8);
      unaff_r4 = (undefined1 *)FUN_0c30e8ce(unaff_r7 + 8);
      if (unaff_r4 == (undefined1 *)0x0) {
        return;
      }
      if (*(int *)(unaff_r4 + 4) == 0) {
        uVar3 = ((uint)(byte)unaff_r4[1] << 0x1d) >> 0x1f;
      }
      else {
        uVar3 = (uint)**(byte **)(unaff_r9 + 4);
      }
    } while (uVar3 == 0);
    iVar1 = FUN_0c071170(8);
    func_0x0c4349c0(iVar1,0,8);
    *(undefined1 *)(iVar1 + 1) = 1;
    *(undefined1 *)(iVar1 + 2) = *unaff_r4;
    FUN_0c310fb4();
    puVar2 = (undefined2 *)FUN_0c071170(8);
    func_0x0c4349c0(puVar2,0,8);
    *puVar2 = 0x101;
    *(undefined1 *)(puVar2 + 1) = *unaff_r4;
  } while( true );
}


