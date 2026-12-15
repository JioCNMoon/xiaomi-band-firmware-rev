// lv_freetype_init @ 0xc8d6125  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_init(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar2 = _DAT_0c8d636c;
  if ((*(int *)(_DAT_0c8d636c + 0x518) == 0 && *(int *)(_DAT_0c8d636c + 0x520) == 0) &&
      (*(int *)(_DAT_0c8d636c + 0x51c) == 0 && *(int *)(_DAT_0c8d636c + 0x524) == 0)) {
    func_0x0ca4ef40(6,0,_DAT_0c8d6394,_DAT_0c8d6384,_DAT_0c8d6390);
    return;
  }
  lVar9 = func_0x0c8fad8c();
  lVar1 = lVar9 - *(longlong *)(iVar2 + 0x510);
  uVar4 = func_0x0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
  if (*(char *)(iVar2 + 0x549) == '\x02') {
    lVar1 = lVar9 - *(longlong *)(iVar2 + 0x518);
    uVar7 = (uint)lVar1;
    iVar5 = uVar7 + *(uint *)(iVar2 + 0x528);
    iVar8 = (int)((ulonglong)lVar1 >> 0x20) +
            *(int *)(iVar2 + 0x52c) + (uint)CARRY4(uVar7,*(uint *)(iVar2 + 0x528));
    *(longlong *)(iVar2 + 0x518) = lVar9;
    *(int *)(iVar2 + 0x528) = iVar5;
    *(int *)(iVar2 + 0x52c) = iVar8;
    if ((*(int *)(iVar2 + 0x530) == 0 && iVar5 == 0) && (*(int *)(iVar2 + 0x534) == 0 && iVar8 == 0)
       ) goto LAB_0c8d62f8;
LAB_0c8d61ac:
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uVar6 = func_0x0ca9dcb8(iVar5,iVar8,1000,0);
    func_0x0ca46938(&uStack_4c,0xc,_DAT_0c8d6370,uVar6);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uVar6 = func_0x0ca9dcb8(*(undefined4 *)(iVar2 + 0x530),*(undefined4 *)(iVar2 + 0x534),1000,0);
    func_0x0ca46938(&uStack_40,0xc,_DAT_0c8d6370,uVar6);
    uStack_34 = 0;
    puStack_30 = (undefined4 *)0x0;
    puStack_2c = (undefined4 *)0x0;
    uStack_34 = func_0x0c8faae0(5,1);
    puStack_30 = &uStack_4c;
    puStack_2c = &uStack_40;
    uVar10 = func_0x0ca4fa14(0);
    func_0x0c8fa988(2,3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,&uStack_34,3);
    if (*(int *)(iVar2 + 0x544) == 0 && *(int *)(iVar2 + 0x540) == 0) {
LAB_0c8d6314:
      func_0x0ca4ef40(6,0,_DAT_0c8d638c,_DAT_0c8d6384,_DAT_0c8d6388);
      goto LAB_0c8d6292;
    }
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x528);
    iVar8 = *(int *)(iVar2 + 0x52c);
    lVar1 = *(longlong *)(iVar2 + 0x530);
    if (*(char *)(iVar2 + 0x549) == '\x01') {
      lVar1 = (lVar9 - *(longlong *)(iVar2 + 0x520)) + lVar1;
      *(longlong *)(iVar2 + 0x520) = lVar9;
      *(longlong *)(iVar2 + 0x530) = lVar1;
    }
    else {
      *(undefined4 *)(iVar2 + 0x518) = 0;
      *(undefined4 *)(iVar2 + 0x51c) = 0;
      *(undefined4 *)(iVar2 + 0x520) = 0;
      *(undefined4 *)(iVar2 + 0x524) = 0;
    }
    if (((int)lVar1 != 0 || iVar5 != 0) || ((int)((ulonglong)lVar1 >> 0x20) != 0 || iVar8 != 0))
    goto LAB_0c8d61ac;
LAB_0c8d62f8:
    func_0x0ca4ef40(6,0,_DAT_0c8d6380,_DAT_0c8d6384,_DAT_0c8d637c);
    if (*(int *)(iVar2 + 0x544) == 0 && *(int *)(iVar2 + 0x540) == 0) goto LAB_0c8d6314;
  }
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  func_0x0ca46938(&uStack_4c,0xc,_DAT_0c8d6370);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  func_0x0ca46938(&uStack_40,0xc,_DAT_0c8d6370,*(undefined4 *)(iVar2 + 0x544));
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  uStack_34 = func_0x0c8faae0(5,1);
  puStack_30 = &uStack_4c;
  puStack_2c = &uStack_40;
  uVar10 = func_0x0ca4fa14(0);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  func_0x0c8fa988(3,uVar6,(int)uVar10,uVar6,uVar4,&uStack_34,3);
LAB_0c8d6292:
  *(int *)(_DAT_0c8d6374 + 4) = (int)((ulonglong)lVar9 >> 0x20);
  puVar3 = _DAT_0c8d6378;
  *(undefined4 *)(iVar2 + 0x528) = 0;
  *(undefined4 *)(iVar2 + 0x52c) = 0;
  *(undefined4 *)(iVar2 + 0x530) = 0;
  *(undefined4 *)(iVar2 + 0x534) = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  *(int *)(iVar2 + 0x510) = (int)lVar9;
  return;
}


