// FUN_0c4e09d8 @ 0xc4e09d8  (thumb)

undefined4 FUN_0c4e09d8(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
LAB_0c4e0a40:
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(param_2,0,0xb04);
    cVar1 = *(char *)(param_1 + 0x1c);
    if (cVar1 == '\x16') {
      iVar5 = 0x2cd2a878;
    }
    else {
      if (cVar1 == '\x17') {
        iVar5 = 0x2cd2a888;
      }
      else if (cVar1 == '\b') {
        iVar5 = 0x2cd2a898;
      }
      else if (cVar1 == '\x03') {
        iVar5 = 0x2cd2a8a8;
      }
      else if (cVar1 == '\a') {
        iVar5 = 0x2cd2a8b8;
      }
      else if (cVar1 == '\t') {
        iVar5 = 0x2cd2a8c8;
      }
      else if (cVar1 == '\n') {
        iVar5 = 0x2cd2a8d8;
      }
      else if (cVar1 == '\x10') {
        iVar5 = 0x2cd2a8e8;
      }
      else if (cVar1 == '\v') {
        iVar5 = 0x2cd2a8f8;
      }
      else if (cVar1 == '\r') {
        iVar5 = 0x2cd2a908;
      }
      else if (cVar1 == '\x0e') {
        iVar5 = 0x2cd2a918;
      }
      else if (cVar1 == '\x11') {
        iVar5 = 0x2cd2a928;
      }
      else if (cVar1 == '\x15') {
        iVar5 = 0x2cd2a938;
      }
      else {
        if (cVar1 != '\x1a') {
          FUN_0c130d20(4,0x2cbba4d0,0x2cb7aa24,0x2cd2a864,cVar1);
          goto LAB_0c4e0a40;
        }
        iVar5 = 0x2cd2a948;
      }
      if (*(int *)(iVar5 + 8) == 0) goto LAB_0c4e0a40;
    }
    FUN_0c130d20(4,0x2cbba4fc,0x2cb7aa24,0x2cd2a830,*(undefined4 *)(iVar5 + 4),cVar1);
    iVar3 = func_0x0c4c8dc0();
    iVar4 = report_screen_on_count_power_event(*(undefined4 *)(iVar5 + 4));
    *(int *)(param_2 + 0xb00) = iVar4;
    if (iVar4 != 0) {
      func_0x0c4c8980(iVar4,0,*(undefined4 *)(iVar5 + 4));
      (**(code **)(iVar5 + 8))(param_1 + 0xc,iVar4,0,param_2 + 0xc);
      iVar5 = func_0x0c4c8dc0();
      FUN_0c130d20(4,0x2cbba528,0x2cb7aa24,0x2cd2a830,iVar5 - iVar3);
      return 0;
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


