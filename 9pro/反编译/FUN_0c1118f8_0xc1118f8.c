//  @ 0xc1118f8  (thumb)

void FUN_0c1118f8(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined8 uVar5;
  char cStack_128;
  undefined1 uStack_127;
  char cStack_126;
  
  uVar5 = on_cpevent_changed();
  iVar2 = (int)uVar5;
  if ((cRam200bc562 == '\x02') && (func_0x0c116ab0(0x200bc258), cRam200bc563 != '\0')) {
LAB_0c11192a:
    cStack_128 = '\x03';
    uRam200bc1f8 = 3;
    page_add(0x18,&cStack_128);
    return;
  }
  if (param_1 == 0) {
    if (cRam200bc562 == '\0') {
      FUN_0c10ee70(0,2,3,0,0);
    }
    goto LAB_0c11192a;
  }
  if (cRam200bc285 == '\x02') {
    if (cRam200bc284 == '\x06') {
      if (param_3 == 0) goto LAB_0c11197c;
      uVar4 = 0;
      do {
        cVar1 = *(char *)((int)((ulonglong)uVar5 >> 0x20) + uVar4);
        if (cVar1 == '0') {
          FUN_0c10eda8(0x30,0x800);
          uStack_127 = uRam200bc4f9;
          cStack_128 = cVar1;
          cStack_126 = cVar1;
          FUN_0c10ee70(1,0,0x10,3,&cStack_128);
          goto LAB_0c11197c;
        }
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xff) < param_3);
      cStack_128 = '\x03';
      uRam200bc1f8 = 3;
    }
    else {
      uVar3 = 2;
      if (cRam200bc284 == '\x01') goto LAB_0c111976;
      if (cRam200bc284 != '\x02') goto LAB_0c11197c;
      iVar2 = list_get_view_type(uRam200bc4f9,0x41);
      if (iVar2 != 1) {
        func_0x0c4765ac();
        goto LAB_0c11197c;
      }
      FUN_0c10eda8(0x41,0x800);
      cStack_128 = '\0';
    }
    page_add(0x18,&cStack_128);
  }
  else {
    if ((((cRam200bc285 != '\x03') || (iVar2 == 0)) || (*(char *)(iVar2 + 4) != '\x05')) ||
       (*(char *)(iVar2 + 2) != '\x05')) goto LAB_0c11197c;
    uVar3 = 6;
LAB_0c111976:
    FUN_0c10ef84(param_1,uVar3);
  }
LAB_0c11197c:
  if (cRam200bc562 != '\x01') {
    return;
  }
  if (cRam200bc563 != '\x12') {
    return;
  }
  FUN_0c10ef84(param_1);
  return;
}


