// square @ 0xc6303d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void square(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = func_0x0c596998();
  iVar3 = *_DAT_0c630438;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c630448,_DAT_0c630440,_DAT_0c63043c);
  }
  else if ((*(char *)(iVar3 + 0x38) == '\0') && (*(char *)(iVar3 + 0x39) == '\0')) {
    func_0x0ca4ef40(4,0,_DAT_0c630444,_DAT_0c630440,_DAT_0c63043c,0,0);
  }
  else if (iVar2 == 7) {
    func_0x0c6302f0(1);
    iVar2 = *_DAT_0c6302ac;
    if (iVar2 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c6302d0,_DAT_0c6302cc,_DAT_0c6302c8);
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x30);
      uVar5 = *(undefined4 *)(iVar2 + 0x34);
      iVar2 = func_0x0ca9d904(uVar4,uVar5,0,_DAT_0c6302b0);
      if (iVar2 == 0) {
        iVar2 = func_0x0ca9d918(uVar4,uVar5,0,_DAT_0c6302b4);
        if (iVar2 == 0) {
          func_0x0ca46938(_DAT_0c6302bc,0x10,_DAT_0c6302b8);
          uVar4 = _DAT_0c6302bc;
        }
        else {
          uVar4 = func_0x0ca41974(_DAT_0c6302c4);
        }
      }
      else {
        uVar4 = func_0x0ca41974(_DAT_0c6302d4);
      }
      iVar2 = _DAT_0c6302c0;
      puVar1 = (undefined4 *)(_DAT_0c6302c0 + 0x14);
      *(undefined4 *)(_DAT_0c6302c0 + 0x18) = uVar4;
      func_0x0c5f77bc(*puVar1);
      func_0x0c5f78b4(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x1c));
      iVar2 = func_0x0c5f78a4(*(undefined4 *)(iVar2 + 0x14));
      if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c597294)(iVar2,1,0xc,0x10);
        return;
      }
    }
    return;
  }
  return;
}


