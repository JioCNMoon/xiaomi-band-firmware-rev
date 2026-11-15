/* ambiguous @ 0xc0dd020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c0dcfa6) */

int ambiguous(int param_1,int param_2,int param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r5;
  uint *unaff_r7;
  int unaff_r9;
  char cVar7;
  undefined4 in_cr14;
  
  while( true ) {
    uVar2 = uRam0c0dd118;
    uVar6 = (uint)*(ushort *)(param_4 + 0x3a);
    if (!SBORROW4(param_1,0xf5)) {
      puVar4 = (undefined4 *)(param_4 >> 0x10);
      if (!SBORROW4(param_1,0xf5)) {
        coprocessor_storelong(7,in_cr14,unaff_r9 + 0x3a8);
        func_0x0c130d74(3,uRam0c0dd20c,uRam0c0dd204);
        func_0x0c0ee0f8(uVar6);
        iVar3 = func_0x0c14a1e0(uRam0c0dd200,0,uRam0c0dd1fc,0);
        return iVar3;
      }
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0c1241d4(uRam0c0dd11c,0x6d,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *puVar4 = uRam0c0dd114;
      puVar4[1] = 0;
      puVar4[2] = uVar2;
      return 0;
    }
    if (uVar6 < 0xb3) {
      if (*(char *)(iRam0c0dd064 + 0x28) == '\0') {
        return -0xb;
      }
      iVar3 = func_0x0c0dd4a8(iRam0c0dd064 + 0x1c,0xe);
      return iVar3;
    }
    lVar1 = (ulonglong)(param_4 + 0x50) * (ulonglong)(param_2 + 0x33333334U);
    uVar5 = (param_2 + 0x33333334U) * (int)unaff_r5 + param_3 + (int)((ulonglong)lVar1 >> 0x20);
    param_4 = (uint)lVar1 >> 2 | uVar5 * 0x40000000;
    *unaff_r7 = param_4;
    unaff_r5 = puRam0c0dd024;
    unaff_r7[1] = uVar5 >> 2;
    *unaff_r5 = param_4;
    iVar3 = func_0x0c0dd478(0x200ed75c,100);
    cVar7 = '\0';
    if (-1 < iVar3) {
      if (*(char *)(uVar6 + 0x28) != '\0') {
        return iVar3;
      }
      func_0x0c1241d4(uRam0c0dd02c,0xe1);
      func_0x0c130d74(3,uRam0c0dd034,uRam0c0dd030);
      func_0x0c1241d4(uRam0c0dd02c,0xbb,iRam0c0dd038);
    }
    func_0x0c130d74(3,uRam0c0dd03c,uRam0c0dd030);
    func_0x0c1241d4(uRam0c0dd02c,0xdf,iRam0c0dd038);
    func_0x0c130d74(3,uRam0c0dd040,uRam0c0dd030);
    param_3 = iRam0c0dd038;
    func_0x0c1241d4(uRam0c0dd02c,200);
    if (cVar7 == '\0') break;
    param_1 = 0xe;
    *(short *)(param_4 + 0x28) = (short)unaff_r7;
    *(uint *)((int)unaff_r5 + (int)unaff_r7) = param_4;
    param_2 = extraout_r1;
  }
  iVar3 = func_0x0c0dd384(unaff_r5,unaff_r5 + 7,uRam0c0dd0bc,extraout_r1);
  return iVar3;
}

