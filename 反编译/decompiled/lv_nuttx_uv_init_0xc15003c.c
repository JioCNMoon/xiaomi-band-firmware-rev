/* lv_nuttx_uv_init @ 0xc15003c */

void lv_nuttx_uv_init(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_r3;
  byte *unaff_r4;
  byte *unaff_r8;
  uint *unaff_r9;
  
  do {
    if (((in_r3 & 1) == 0) && (iVar3 = func_0x0c689630(), iVar3 != 0)) {
      uVar4 = func_0x0c12542c(0x3f,uRam0c150084,0);
      uVar2 = uRam0c15008c;
      *puRam0c150088 = uVar4;
      func_0x0c689668(uVar2);
    }
    unaff_r4[-1] = unaff_r4[-1] + 0x20;
    pbVar1 = unaff_r4;
    while( true ) {
      if (unaff_r8 == pbVar1) {
        return;
      }
      unaff_r4 = pbVar1 + 1;
      if (-1 < (int)((uint)*pbVar1 << 0x18)) break;
      *pbVar1 = *pbVar1;
      pbVar1 = unaff_r4;
    }
    in_r3 = *unaff_r9;
  } while( true );
}

