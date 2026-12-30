// FUN_0c62860c @ 0xc62860c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c62860c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  longlong lVar6;
  int aiStack_24 [2];
  uint uStack_1c;
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(undefined1 *)(unaff_r6 + 0x18);
  uStack_1c = (uint)*(byte *)(param_4 + 0x18);
  iVar2 = burial_point_page_view_event(uVar1,0xffffffff,param_2);
  lVar6 = FUN_0c609928(uVar1,0xffffffff,aiStack_24);
  uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
  uVar3 = (uint)lVar6;
  if (aiStack_24[0] == 0) {
    if (iVar2 != 0) {
      iVar2 = FUN_0c60b864(uVar1,0x2cc05ffc,param_2);
      return iVar2;
    }
    if (param_3 == -1) {
      iVar2 = FUN_0c60b864(uVar1,0x2cc0601c,param_2);
      return iVar2;
    }
  }
  else {
    if (lVar6 < 0) {
      uVar5 = param_4 + 0x80000000;
      iVar2 = (int)uVar5 >> 0x1f;
      if ((int)((uVar4 - iVar2) - (uint)(uVar3 < uVar5)) < 0 !=
          (SBORROW4(uVar4,iVar2) != SBORROW4(uVar4 - iVar2,(uint)(uVar3 < uVar5))))
      goto LAB_0c6286d4;
    }
    else {
      uVar5 = ((int)param_4 >> 0x1f) + (uint)(0x80000000 < param_4);
      if (uVar5 <= uVar4 && (uint)(uVar3 <= param_4 + 0x7fffffff) <= uVar5 - uVar4) {
LAB_0c6286d4:
        iVar2 = FUN_0c60b864(uVar1,0x2cc06040,param_2);
        return iVar2;
      }
    }
    param_3 = uVar3 - param_4;
  }
  FUN_0c6090bc(uVar1,0xfffffffe);
  return param_3;
}


