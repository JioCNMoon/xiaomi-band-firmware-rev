// FUN_0c329ccc @ 0xc329ccc  (thumb)

int FUN_0c329ccc(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined1 auStack_80 [104];
  
  if ((*(int *)(param_1 + 0x10) << 0x1d < 0) &&
     ((iVar7 = FUN_0ca29d0c(param_2,auStack_80), iVar7 == 0 ||
      (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 2)))) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x11;
    return -1;
  }
  if (*(char *)(param_1 + 0xb0) == '5') {
LAB_0c329db6:
    iVar7 = FUN_0c329c40(param_1,param_2);
    if (iVar7 == 1) goto LAB_0c329dc4;
  }
  else {
    iVar7 = param_1 + 0x78;
    uVar1 = FUN_0c32a3c4(iVar7);
    if ((uVar1 & 0xf000) == 0x4000) goto LAB_0c329db6;
    cVar6 = *(char *)(param_1 + 0xb0);
    if (cVar6 == '\0') {
      if (*(char *)(param_1 + 0x14) != '\0') {
        iVar3 = func_0x0c5975d8(param_1 + 0x14);
        if (*(char *)(iVar3 + param_1 + 0x13) == '/') goto LAB_0c329db6;
        cVar6 = *(char *)(param_1 + 0xb0);
        goto LAB_0c329e42;
      }
LAB_0c329d0c:
      uVar1 = FUN_0c32a3c4(iVar7);
      if ((uVar1 & 0xf000) == 0xa000) goto LAB_0c329e4c;
      if ((*(char *)(param_1 + 0xb0) == '3') ||
         (uVar1 = FUN_0c32a3c4(iVar7), (uVar1 & 0xf000) == 0x2000)) {
        iVar7 = FUN_0c329b58(param_1,param_2);
      }
      else {
        if ((*(char *)(param_1 + 0xb0) != '4') &&
           (uVar1 = FUN_0c32a3c4(iVar7), (uVar1 & 0xf000) != 0x6000)) {
          if (*(char *)(param_1 + 0xb0) != '6') {
            uVar1 = FUN_0c32a3c4(iVar7);
            if ((uVar1 & 0xf000) != 0x1000) {
              iVar7 = FUN_0c3298ec(param_1,param_2);
              goto LAB_0c329dc2;
            }
            if ((*(char *)(param_1 + 0xb0) != '6') &&
               (uVar1 = FUN_0c32a3c4(iVar7), (uVar1 & 0xf000) != 0x1000)) {
              puVar5 = (undefined4 *)FUN_0ca40254();
              *puVar5 = 0x16;
              return -1;
            }
          }
          iVar7 = param_2;
          if (param_2 == 0) {
            iVar7 = FUN_0c329484(param_1);
          }
          uVar2 = FUN_0c329554(param_1);
          iVar7 = FUN_0ca42c98(iVar7,uVar2);
          if (iVar7 == -1) {
            return -1;
          }
          goto LAB_0c329dc4;
        }
        iVar7 = FUN_0c329bcc(param_1,param_2);
      }
    }
    else {
LAB_0c329e42:
      if (cVar6 == '1') {
        iVar7 = FUN_0c329a68(param_1,param_2);
        goto LAB_0c329dc2;
      }
      if (cVar6 != '2') goto LAB_0c329d0c;
LAB_0c329e4c:
      iVar7 = FUN_0c329ae8(param_1,param_2);
    }
  }
LAB_0c329dc2:
  if (iVar7 != 0) {
    return iVar7;
  }
LAB_0c329dc4:
  FUN_0c329484(param_1);
  iVar7 = func_0x0c5975d8();
  iVar3 = func_0x0c5975d8(param_2);
  iVar3 = ps_record_2(1,iVar3 + 1 + iVar7 + 1);
  if (iVar3 == 0) {
    return -1;
  }
  uVar2 = FUN_0c329484(param_1);
  func_0x0c596378(iVar3,uVar2);
  func_0x0c596378(iVar3 + iVar7 + 1,param_2);
  iVar7 = FUN_0c32a700(*(undefined4 *)(param_1 + 0x21c),iVar3);
  if (iVar7 != 0) {
    iVar7 = 1;
  }
  return -iVar7;
}


