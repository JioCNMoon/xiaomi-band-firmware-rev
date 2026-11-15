// cur_view @ 0xc17d8ea  (thumb)

undefined4 cur_view(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0x2c6659ee;
  while( true ) {
    if (param_1 < (int)(uint)*(ushort *)(iVar1 + 2)) {
      return 0;
    }
    param_3 = param_3 + 1;
    if (param_1 < (int)(uint)*(ushort *)(iVar1 + 4)) break;
    iVar1 = iVar1 + 4;
    if (param_3 == 10) {
      return 0;
    }
  }
  return 1;
}


