// FUN_0c316064 @ 0xc316064  (thumb)

void FUN_0c316064(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  
  if ((param_1 == 0) || (iVar6 = *(int *)*puRam200d4e84, iVar6 == 0)) goto LAB_0c316144;
  if (*(char *)(param_3 + 0x17) == '\0') {
    iVar2 = write_wdata_citylist(iVar6,param_3);
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 == 0)) goto LAB_0c316144;
  }
  else {
    iVar2 = FUN_0c315f9c(param_3,0,0x42);
    iVar3 = FUN_0c310aa0(iVar6,iVar2,1);
    if ((iVar3 == 0) && (iVar3 = write_wdata_citylist(iVar6,param_3), iVar3 != 0)) {
      iVar2 = *(int *)(iVar3 + 4);
    }
    uVar5 = *(ushort *)(iVar2 + 0x24);
    *(ushort *)(iVar2 + 0x24) = uVar5 | 0x1400;
    cVar1 = *(char *)(param_3 + 0x16);
    if (cVar1 == '\a') {
      uVar5 = uVar5 | 0x1410;
LAB_0c3160c2:
      *(ushort *)(iVar2 + 0x24) = uVar5;
    }
    else {
      if (cVar1 == '\b') {
        *(ushort *)(iVar2 + 0x24) = uVar5 | 0x1410;
LAB_0c3160bc:
        uVar5 = *(ushort *)(iVar2 + 0x24) | 8;
        goto LAB_0c3160c2;
      }
      if (cVar1 == '\x05') goto LAB_0c3160bc;
    }
    *(undefined1 *)(iVar2 + 0x36) = *(undefined1 *)(param_3 + 0x16);
    func_0x0c4349f0(iVar2 + 0x26,param_3 + 6,0x10);
  }
  if ((int)((uint)*(ushort *)(iVar2 + 0x50) << 0x19) < 0) {
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) & 0xffbf;
    if (*(char *)(param_3 + 0x17) == '\0') {
      iVar2 = FUN_0c071170(6);
      func_0x0c4349f0(iVar2,param_3,6);
      uVar4 = 0x30a7c40c;
    }
    else {
      iVar2 = FUN_0c071170(0x16);
      func_0x0c4349f0(iVar2,param_3,6);
      func_0x0c4349f0(iVar2 + 6,param_3 + 6,0x10);
      uVar4 = 0x309c040b;
    }
    uVar4 = FUN_0c310e10(iVar2,0,uVar4);
    FUN_0c312aa4(iVar6,uVar4);
  }
LAB_0c316144:
  FUN_0c070790(param_3);
  return;
}


