// back_main_page_cb @ 0xc19c07c  (thumb)

void back_main_page_cb(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_2[unaff_r6] = (char)param_2;
  *(char *)(unaff_r5 + unaff_r6) = (char)param_2;
  *(char *)(unaff_r7 + unaff_r6) = (char)unaff_r6;
  *(char *)(param_3 + unaff_r7) = (char)param_3;
  *(int *)(param_3 + 0x44) = param_1;
  *(char *)(param_4 + unaff_r6) = (char)unaff_r5;
  if (*param_2 == '\x02') {
    cVar1 = param_2[8];
    bVar4 = param_2[9] == '\0';
    if (cVar1 == '\x01') {
      iVar5 = param_1 + 0xb7;
      uVar2 = 0x2c646fbc;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      bVar3 = false;
    }
    else if (cVar1 == '\x02') {
      func_0x0c06b0e8(6,0x2c6755e6,0x2c675111,param_2[9]);
      if (param_2[9] != '\0') {
        if (param_2[9] != '\x01') {
          return;
        }
        fail_page(param_1,0x2c6763d0,1,0,param_1 + 0xb8);
        if (*(short *)(param_2 + 8) != 0x102) {
          return;
        }
        iVar5 = *(int *)(param_2 + 0xc);
        uVar6 = *(uint *)(param_2 + 0x10);
        if (iVar5 == 0) {
          return;
        }
        if (99 < uVar6 - 1) {
          return;
        }
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_24 = 0x1030002;
        iStack_2c = iVar5;
        uStack_28 = uVar6;
        FUN_0c187aaa(0x2c63c578,*(undefined4 *)(param_1 + 0xac),&iStack_2c);
        func_0x0c19fb2c(param_1,uVar6 & 0xff,iVar5);
        return;
      }
      iVar5 = param_1 + 0xb8;
      bVar4 = true;
      uVar2 = 0x2c6763d0;
      bVar3 = bVar4;
    }
    else if (cVar1 == '\x03') {
      iVar5 = param_1 + 0xb9;
      bVar3 = false;
      uVar2 = 0x2c6763f8;
    }
    else {
      if (cVar1 != '\x05') {
        return;
      }
      iVar5 = param_1 + 0xba;
      bVar3 = false;
      uVar2 = 0x2c676428;
    }
    fail_page(param_1,uVar2,bVar3,bVar4,iVar5);
  }
  return;
}


