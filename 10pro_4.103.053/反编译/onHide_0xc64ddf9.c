// onHide @ 0xc64ddf9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c64d4a4) */
/* WARNING: Removing unreachable block (ram,0x0c64d56c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHide(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar1 = _DAT_0c64de38;
  if (*_DAT_0c64de38 != 0) {
    iVar5 = *(int *)(*_DAT_0c64de38 + 0x1c);
    if (iVar5 != 0) {
      (**(code **)(iVar5 + 0x10))();
      *(undefined1 *)(*piVar1 + 0x21) = 0;
      piVar1 = _DAT_0c64dd5c;
      iVar5 = *_DAT_0c64dd5c;
      if (iVar5 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c64dd78,_DAT_0c64dd74,_DAT_0c64dd70);
      }
      else if (*(int *)(iVar5 + 0x10) != 0) {
        if (*(int *)(iVar5 + 4) != 0) {
          func_0x0c87eda8();
          func_0x0c596cf0(*(undefined4 *)(*piVar1 + 4),1);
          iVar5 = *piVar1;
        }
        if (*(int *)(iVar5 + 8) != 0) {
          func_0x0c87eda8();
          func_0x0c596cf0(*(undefined4 *)(*piVar1 + 8),1);
          iVar5 = *piVar1;
        }
        if (*(int *)(iVar5 + 0xc) != 0) {
          func_0x0c87eb40(*(int *)(iVar5 + 0xc),_DAT_0c64dd60,0);
          func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0xc),1);
          func_0x0c87eca4(*(undefined4 *)(*piVar1 + 0xc));
        }
        func_0x0ca41974(_DAT_0c64dd64);
        func_0x0c64d3e8();
        func_0x0c5964c0(*(undefined4 *)(*piVar1 + 0x14),0x148);
        func_0x0c597290(*(undefined4 *)(*piVar1 + 0x14),2,0,0x106);
        uVar4 = func_0x0ca41974(_DAT_0c64dd68);
        uVar2 = _DAT_0c64dd6c;
        piVar1 = _DAT_0c64d5f0;
        puVar6 = (undefined4 *)*_DAT_0c64d5f0;
        if (puVar6 == (undefined4 *)0x0) {
          func_0x0ca4ef40(3,0,_DAT_0c64d60c,_DAT_0c64d608,_DAT_0c64d604);
        }
        else {
          iVar5 = puVar6[4];
          if (iVar5 == 0) {
            uVar3 = func_0x0c8753e0(*puVar6);
            iVar5 = *piVar1;
            puVar6[4] = uVar3;
            func_0x0c597238(*(undefined4 *)(iVar5 + 0x10),100,0);
            func_0x0c596248(*(undefined4 *)(*piVar1 + 0x10),0x148,0x58);
            func_0x0c597110(*(undefined4 *)(*piVar1 + 0x10),0,0);
            func_0x0c597290(*(undefined4 *)(*piVar1 + 0x10),5,0,0xfffffffc);
            uVar3 = func_0x0c597170(*(undefined4 *)(*piVar1 + 0x10));
            func_0x0c597290(uVar3,9,0);
            func_0x0c5964c0(uVar3,0x148);
            func_0x0c595b38(uVar3,2,0);
            func_0x0c596ca0(uVar3,3);
            func_0x0c909364(uVar3,_DAT_0c64d610,0xff,0);
            iVar5 = *(int *)(*piVar1 + 0x10);
          }
          func_0x0c5964a8(iVar5,_DAT_0c64d5f4);
          func_0x0c5964a8(*(undefined4 *)(*piVar1 + 0x10),_DAT_0c64d5f8);
          func_0x0c5964a8(*(undefined4 *)(*piVar1 + 0x10),_DAT_0c64d5fc);
          func_0x0c5964a8(*(undefined4 *)(*piVar1 + 0x10),_DAT_0c64d600);
          func_0x0c5964d0(*(undefined4 *)(*piVar1 + 0x10),0x1f1f1f,0);
          func_0x0c596cf0(*(undefined4 *)(*piVar1 + 0x10),2);
          func_0x0c595e50(*(undefined4 *)(*piVar1 + 0x10),uVar2,7,0);
          iVar5 = func_0x0c597210(*(undefined4 *)(*piVar1 + 0x10),0);
          if (iVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*_DAT_0c595c24)(iVar5,uVar4);
            return;
          }
        }
        return;
      }
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c64de44,_DAT_0c64de40,_DAT_0c64de3c);
  }
  return;
}


