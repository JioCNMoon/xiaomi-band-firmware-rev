// FUN_0c1d1234 @ 0xc1d1234  (thumb)

undefined4 FUN_0c1d1234(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_14;
  
  if (param_2 == (char *)0x0) {
    if (*(int *)(param_1 + 0x33c) == 0) {
      FUN_0ca4ef40(6,0,0x2cbc7708,0x2cd7788c);
    }
    else {
      iVar2 = FUN_0ca6b76c();
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x33c) = 0;
        FUN_0ca4ef40(6,0,0x2cbc76e0,0x2cd7788c);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbc76b8,0x2cd7788c,iVar2);
      }
    }
    FUN_0c1d1d94(param_1,0);
    FUN_0c1d1de4(param_1,5);
    if (cRam200fdea8 == '\0') {
      return 0;
    }
    FUN_0c9f2ce4(0x200ce9e8);
    cRam200fdea8 = 0;
    FUN_0ca4ef40(4,0,0x2cbc768c,0x2cd778a0);
    return 0;
  }
  if (*param_2 == '\0') {
    if (*(int *)(param_1 + 0x398) == 1) {
      FUN_0c1d1d94();
      FUN_0ca4ef40(6,0,0x2cbc77c8,0x2cd77714);
      return 0;
    }
    iVar2 = FUN_0c1d1170(param_1 + 0x33c,*(int *)(param_1 + 0x398),*(undefined4 *)(param_1 + 0xe4));
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7808,0x2cd77714);
      return 0xffffffff;
    }
    FUN_0c1d0710(param_1);
    FUN_0c1d1d94(param_1,1);
    if (cRam200fdea8 == '\0') {
      FUN_0c9f3454(0x200ce9e8);
      cRam200fdea8 = '\x01';
      FUN_0ca4ef40(4,0,0x2cbc7660,0x2cd778b0);
    }
    uStack_14 = 0;
    iVar2 = FUN_0c1cf7c0();
    if (iVar2 != 0) goto LAB_0c1d126e;
LAB_0c1d12d0:
    if ((0 < *(int *)(param_1 + 0xc0)) && (iVar2 = FUN_0c1d1a00(param_1,&uStack_14), iVar2 < 0)) {
      FUN_0ca4ef40(3,0,0x2cbc72d8,0x2cd7775c);
      cVar1 = *(char *)(param_1 + 0x338);
joined_r0x0c1d131c:
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x2c2) = 4;
        return 0;
      }
      goto LAB_0c1d131e;
    }
  }
  else {
    if (*param_2 != '\x02') {
      return 0;
    }
    if (*(char *)(param_1 + 0x2c3) == '\0') {
      return 0;
    }
    if (*(int *)(param_1 + 0x398) == 1) {
      return 0;
    }
    FUN_0c1d0710();
    uStack_14 = 0;
    iVar2 = FUN_0c1cf7c0();
    if (iVar2 == 0) goto LAB_0c1d12d0;
LAB_0c1d126e:
    iVar2 = FUN_0c1d159c(param_1,&uStack_14);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc72b0,0x2cd7775c);
      cVar1 = *(char *)(param_1 + 0x338);
      goto joined_r0x0c1d131c;
    }
  }
  *(undefined4 *)(param_1 + 0x37c) = uStack_14;
  if (*(char *)(param_1 + 0x338) == '\0') {
    *(undefined1 *)(param_1 + 0x2c2) = 1;
    return 0;
  }
LAB_0c1d131e:
  *(undefined1 *)(param_1 + 0x2c2) = 2;
  return 0;
}


