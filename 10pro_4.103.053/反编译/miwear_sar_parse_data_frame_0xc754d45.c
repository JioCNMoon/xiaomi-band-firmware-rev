// miwear_sar_parse_data_frame @ 0xc754d45  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  iVar1 = _DAT_0c754e84;
  if ((param_2 < 0) || (*_DAT_0c754e74 <= param_2)) {
    return 0;
  }
  iVar4 = _DAT_0c754e84 + param_2 * 0x18;
  if (*(char *)(iVar4 + 0x14) == '\0') {
    uVar2 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar2,0,*(undefined4 *)(iVar1 + param_2 * 0x18),*(undefined4 *)(iVar4 + 4),0,
                    *(undefined1 *)(iVar4 + 0xc),*(undefined1 *)(iVar4 + 8));
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5974f0(uVar2);
    uVar3 = func_0x0c596fa0(uVar2);
    func_0x0c596670(uVar2,uVar3);
    uVar3 = func_0x0c5f7a38(uVar2);
    func_0x0c595e50(uVar3,_DAT_0c754e78,7,param_2);
    func_0x0c5964b8(uVar3,4);
    if ((param_2 != 0) && (*(char *)(iVar1 + (param_2 + -1) * 0x18 + 0x14) != '\0')) {
      func_0x0c5962e0(uVar2,0x10,0);
    }
  }
  else {
    uVar2 = func_0x0c597170();
    func_0x0c909364(uVar2,_DAT_0c754e7c,0xff,0);
    func_0x0c596ca0(uVar2,0);
    func_0x0c596248(uVar2,0x130,_DAT_0c754e80);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x660000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x6666);
    func_0x0c5966a0(uVar2,uStack_24,0);
    func_0x0c595c20(uVar2,*(undefined4 *)(iVar1 + param_2 * 0x18));
    func_0x0c5964b8(uVar2,2);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5962e0(uVar2,4,0);
    func_0x0c5974f0(uVar2);
    uVar3 = func_0x0c596fa0(uVar2);
    func_0x0c596670(uVar2,uVar3);
  }
  return uVar2;
}


