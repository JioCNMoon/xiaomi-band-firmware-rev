// FUN_0c4a8148 @ 0xc4a8148  (thumb)

void FUN_0c4a8148(short *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 auStack_168 [85];
  
  if (*param_1 != 0xf02) {
    return;
  }
  if (*(char *)((int)param_1 + 0x17) == '\0') {
    cVar1 = (char)param_1[10];
    if (cVar1 == '\x01') {
LAB_0c4a81c2:
      FUN_0c48cc10(7,cVar1);
    }
    else if (cVar1 == '\x02') {
      cVar1 = '\0';
      goto LAB_0c4a81c2;
    }
    cVar1 = *(char *)((int)param_1 + 0x11);
    if (cVar1 == '\x01') {
LAB_0c4a81b8:
      FUN_0c48cc10(3,cVar1);
    }
    else if (cVar1 == '\x02') {
      cVar1 = '\0';
      goto LAB_0c4a81b8;
    }
    if ((char)param_1[0xb] == '\x01') {
      FUN_0c48cc10(2,1);
      cVar1 = FUN_0c48cbac(2);
      FUN_0c130d20(6,0x2cbad780,0x2cba8be0,0x2cd259c8,cVar1);
      FUN_0c130d20(6,0x2cbad908,0x2cba8be0,0x2cd259e0,cVar1 == '\x01',1);
    }
    else if ((char)param_1[0xb] == '\x02') {
      FUN_0c48cc10(2,0);
      cVar1 = FUN_0c48cbac(2);
      FUN_0c130d20(6,0x2cbad780,0x2cba8be0,0x2cd259c8,cVar1);
      FUN_0c130d20(6,0x2cbad908,0x2cba8be0,0x2cd259e0,cVar1 == '\x01',0);
    }
    if ((char)param_1[9] == '\x01') {
      FUN_0c48cc10(1,1);
      goto LAB_0c4a8186;
    }
    if ((char)param_1[9] != '\x02') goto LAB_0c4a8186;
    uVar3 = 0;
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
    uVar3 = (undefined1)param_1[0xc];
  }
  FUN_0c48cc10(uVar2,uVar3);
LAB_0c4a8186:
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0x40f02;
  FUN_0c9e5204(auStack_168,0);
  return;
}


