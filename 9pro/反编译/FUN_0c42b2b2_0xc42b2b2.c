//  @ 0xc42b2b2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c42b23c) */

void FUN_0c42b2b2(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar3;
  int unaff_r9;
  
  do {
    func_0x0c1c1158(unaff_r9);
    while( true ) {
      func_0x0c1bbaba(unaff_r9,4);
      puVar2 = (undefined4 *)*unaff_r5;
      if (unaff_r4 == 0) {
        func_0x0c1bc8b8(puVar2[2],*puVar2,0xe,0);
      }
      else {
        func_0x0c1bc8b8(puVar2[3],puVar2[2],0xe,0);
        if (unaff_r4 != 0) {
          func_0x0c1c2efa(*unaff_r6,0x20,0);
          return;
        }
      }
      unaff_r4 = 1;
      iVar3 = *unaff_r5;
      uVar1 = func_0x0c1f02b4(*unaff_r6);
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
      func_0x0c1f5ad4(*(undefined4 *)(*unaff_r5 + 0xc),0,uRam200cc524);
      unaff_r9 = *(int *)(*(int *)(*unaff_r5 + 0xc) + 0x60);
      if (unaff_r9 != 0) break;
      func_0x0c1c1158();
      unaff_r9 = *(int *)(*unaff_r5 + 0xc);
    }
  } while( true );
}


