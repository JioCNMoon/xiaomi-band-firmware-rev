// sc6651_input_current @ 0xc966ae9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_input_current(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *unaff_r5;
  int unaff_r6;
  bool bVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0ca3dfe4(_DAT_0c966bec,0xc09,0);
    puVar4 = (undefined4 *)0x0;
    goto LAB_0c966bbe;
  }
  iVar3 = param_3;
  func_0x0c983d1c(_DAT_0c966bdc,_DAT_0c966bd8,*param_1,*(undefined1 *)(param_1 + 0x1b),param_3);
  uVar1 = _DAT_0c966be0;
  uVar2 = _DAT_0c966bdc;
  puVar4 = param_1 + (uint)*(byte *)(param_1 + 0x1b) * -0x1c;
  if (*(byte *)(param_1 + 0x1b) == 0) {
    if (param_3 == 0xa6c) {
      unaff_r6 = *(int *)(param_4 + 4);
      func_0x0c983d1c(_DAT_0c966bdc,_DAT_0c966be4,unaff_r6,0xa6c,iVar3);
      if (unaff_r6 != puVar4[0x47]) {
        unaff_r5 = puVar4 + 0x78;
        while( true ) {
          bVar5 = false;
          if ((*unaff_r5 == 0x7fffffff) && (bVar5 = (bool)hasExclusiveAccess(unaff_r5), bVar5)) {
            *unaff_r5 = *(uint *)(*_DAT_0c966be8 + 0x34);
          }
          if (bVar5) break;
LAB_0c966bbe:
          iVar3 = func_0x0ca67ca8(unaff_r5);
          if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
        }
        puVar4[0x47] = unaff_r6;
        puVar4[0x74] = 1;
        puVar4[0x75] = 0;
        *(undefined1 *)((int)puVar4 + 0x123) = 1;
        *(undefined1 *)((int)puVar4 + 0x1f1) = 1;
        ExclusiveAccess(unaff_r5);
        if (*unaff_r5 == (*unaff_r5 & 0x7fffffff)) {
          *unaff_r5 = 0x7fffffff;
        }
        else {
          func_0x0ca67ffc(unaff_r5);
        }
      }
    }
    else {
      if (param_3 != 0xac1) goto LAB_0c966b26;
      bVar5 = *(int *)(param_4 + 4) != 0;
      *(bool *)((int)puVar4 + 0x1f2) = bVar5;
      func_0x0c983d1c(uVar2,uVar1,bVar5,0xac1,iVar3);
    }
    uVar2 = 0;
  }
  else {
LAB_0c966b26:
    uVar2 = 0xffffffe7;
  }
  return uVar2;
}


