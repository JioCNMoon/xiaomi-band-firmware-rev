/* unqlite @ 0xc160d04 */

void unqlite(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r5;
  int *unaff_r8;
  
  do {
    if (param_1 == 0) goto LAB_0c160cca;
    while( true ) {
      func_0x0c60801c();
      if ((0 < (int)param_1) && (iVar1 = func_0x0c4c7dfc(), iVar1 != 0)) {
        func_0x0c130d74(1,uRam0c160d4c,uRam0c160d38,0x198);
      }
      func_0x0c146998();
      if (*unaff_r8 != 0) break;
      param_4 = (uint)*(byte *)(unaff_r5 + 4);
LAB_0c160cca:
      param_1 = param_4 & 4;
      if (param_1 != 0) {
        func_0x0c130d74(1,uRam0c160d40,uRam0c160d38,0x18e);
        func_0x0c147124(uRam0c160d44);
        func_0x0c130d74(1,uRam0c160d48,uRam0c160d38,0x1a1);
        do {
          func_0x0c135d60(100);
        } while( true );
      }
    }
    param_1 = func_0x0c160938();
    param_4 = (uint)*(byte *)(unaff_r5 + 4);
  } while( true );
}

