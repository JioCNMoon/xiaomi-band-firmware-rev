// miwear_sar_parse_data_frame @ 0xc74d259  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r7;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_24;
  
  piVar1 = _DAT_0c74d4a4;
  iVar4 = *_DAT_0c74d4a4;
  if (*(char *)(iVar4 + 0x49) != '\0') {
    iVar4 = *(int *)(iVar4 + 0x14);
    puVar6 = (undefined4 *)(iVar4 + param_2 * 0x14);
    switch(param_2) {
    case 0:
    case 2:
      goto code_r0x0c74d31e;
    case 1:
    case 3:
      goto LAB_0c74d312;
    default:
      return 0;
    }
  }
  if (param_2 == 0) {
    if (*(char *)(iVar4 + 0x4b) == '\0') {
      uVar2 = func_0x0c597170();
      func_0x0c595c20(uVar2,_DAT_0c74d4a0);
      func_0x0c5964b8(uVar2,2);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c596670(uVar2,0);
      return uVar2;
    }
    uVar2 = func_0x0c597170();
    func_0x0c5964c0(uVar2,0x130);
    uVar3 = func_0x0ca41974(_DAT_0c74d498);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c595b38(uVar2,2,0);
    uVar3 = func_0x0c909348(_DAT_0c74d49c);
    func_0x0c595d58(uVar2,uVar3,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
    func_0x0c5966a0(uVar2,uStack_24,0);
    func_0x0c5964b8(uVar2,2);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5974f0(uVar2);
    uVar3 = func_0x0c596fa0(uVar2);
    func_0x0c596670(uVar2,uVar3);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    return uVar2;
  }
  iVar5 = param_2 + -1;
  iVar4 = *(int *)(iVar4 + 0x14);
  puVar6 = (undefined4 *)(iVar4 + iVar5 * 0x14);
  if (iVar5 == 1) {
LAB_0c74d312:
    uVar2 = func_0x0c597170();
    func_0x0c596248(uVar2,puVar6[4],_DAT_0c74ce30);
    func_0x0c595c20(uVar2,*puVar6);
    func_0x0c595b38(uVar2,1,0);
    uVar3 = func_0x0c909348(_DAT_0c74ce34);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c5966a0(uVar2,CONCAT22((short)(CONCAT13((char)((uint)unaff_r7 >> 0x18),0x990000) >> 0x10
                                          ),0x9999),0);
    func_0x0c596568(uVar2,4,0);
    func_0x0c597290(uVar2,1,0x1c,0);
    func_0x0c596f60(uVar2,0);
    func_0x0c5974f0(uVar2);
    iVar4 = func_0x0c596fa0(uVar2);
    func_0x0c596670(uVar2,iVar4 + 0x10);
    return uVar2;
  }
  if (iVar5 != 2) {
    if (2 < iVar5) {
      if (2 < param_2 - 4U) {
        return 0;
      }
      uVar2 = func_0x0c5f6ed4();
      func_0x0c5f6f20(uVar2,0,*(undefined4 *)(iVar4 + iVar5 * 0x14),puVar6[1],0,
                      *(undefined1 *)(puVar6 + 2),*(undefined1 *)(puVar6 + 3));
      uVar3 = func_0x0c5f77ac(uVar2);
      func_0x0c595b38(uVar3,1,0);
      goto LAB_0c74d2d6;
    }
    if (iVar5 != 0) {
      return 0;
    }
  }
  uVar2 = func_0x0c5f6ed4(param_1);
  func_0x0c5f6f20(uVar2,0,*(undefined4 *)(iVar4 + iVar5 * 0x14),puVar6[1],0,
                  *(undefined1 *)(puVar6 + 2),*(undefined1 *)(puVar6 + 3));
  uVar3 = func_0x0c5f7a38(uVar2);
  func_0x0c5964b8(uVar3,2);
LAB_0c74d2d6:
  func_0x0c595e50(uVar2,_DAT_0c74d490,7,iVar5);
  func_0x0c5964b8(uVar2,0x10);
  return uVar2;
code_r0x0c74d31e:
  uVar2 = func_0x0c5f6ed4();
  func_0x0c5f6f20(uVar2,0,*(undefined4 *)(iVar4 + param_2 * 0x14),puVar6[1],0,
                  *(undefined1 *)(puVar6 + 2),*(undefined1 *)(puVar6 + 3));
  uVar3 = func_0x0c5f7a38(uVar2);
  func_0x0c5964b8(uVar3,2);
  func_0x0c595e50(uVar2,uRam0c74d494,7,param_2);
  func_0x0c5964b8(uVar2,0x10);
  if (param_2 != 2) {
    return uVar2;
  }
  if ((*piVar1 != 0) && (puVar6 = *(undefined4 **)(*piVar1 + 0x24), puVar6 != (undefined4 *)0x0)) {
    iVar4 = func_0x0c596428(*puVar6);
    uVar3 = 0xff;
    if (iVar4 != 0) goto code_r0x0c74d47c;
  }
  uVar3 = 0x99;
code_r0x0c74d47c:
  func_0x0c596708(uVar2,uVar3,0);
  return uVar2;
}


