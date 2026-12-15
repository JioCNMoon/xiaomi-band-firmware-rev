// FUN_0c0c82c4 @ 0xc0c82c4  (thumb)

void FUN_0c0c82c4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 0xe10) == '\x03') {
    return;
  }
  if (*(char *)(param_1 + 0x97e) != '\x01') {
    return;
  }
  if (*(char *)(param_1 + 0xe38) != '\x01') {
    return;
  }
  if (*(char *)(param_1 + 0xe39) == '\x03') {
    if (*(char *)(param_1 + 0xe18) == '\x02') {
      uVar5 = *(uint *)(param_1 + 0xe48);
      iVar1 = *(int *)(param_1 + 0xe4c);
      if (*(char *)(param_1 + 0xe3a) == '\x05') {
        uVar4 = uVar5 + 0xf8475800;
        uVar5 = iVar1 + 0xd + (uint)(0x7b8a7ff < uVar5);
        if (param_4 <= uVar5 && (uint)(uVar4 <= param_3) <= param_4 - uVar5) {
          return;
        }
        FUN_0c0c7fa0(param_1,0xf8475800,(param_4 - uVar5) - (uint)(uVar4 > param_3),uVar4,param_1,
                     param_2,param_3);
        uVar2 = func_0x0c0eec04(param_3,param_4,1000000000,0);
        iVar1 = (int)cRam2ce47c6c;
        uVar3 = 0x200a4cda;
      }
      else {
        if (uVar5 != 0 || iVar1 != 0) {
          uVar4 = iVar1 + 0x45 + (uint)(0x269b47ff < uVar5);
          if (param_4 <= uVar4 && (uint)(uVar5 + 0xd964b800 <= param_3) <= param_4 - uVar4) {
            return;
          }
          uVar5 = *(int *)(param_1 + 0xe04) + (uint)(0xb6eb0fff < *(uint *)(param_1 + 0xe00)) +
                  0x4e9;
          bVar6 = *(uint *)(param_1 + 0xe00) + 0x4914f000 <= param_3;
          iVar1 = (param_4 - uVar5) - (uint)!bVar6;
          if (uVar5 < param_4 || param_4 - uVar5 < (uint)bVar6) {
            return;
          }
        }
        if (*(code **)(param_1 + 0xe40) != (code *)0x0) {
          *(undefined1 *)(param_1 + 0xe3a) = 5;
          *(uint *)(param_1 + 0xe48) = param_3;
          *(uint *)(param_1 + 0xe4c) = param_4;
          (**(code **)(param_1 + 0xe40))(5,*(undefined4 *)(param_1 + 0xe50),iVar1);
        }
        uVar2 = func_0x0c0eec04(param_3,param_4,1000000000,0);
        iVar1 = (int)cRam2ce47c6c;
        uVar3 = 0x200a4cbe;
      }
    }
    else {
      if (*(char *)(param_1 + 0xe3a) != '\x05') {
        return;
      }
      uVar4 = *(uint *)(param_1 + 0xe48) + 0xf8475800;
      uVar5 = *(int *)(param_1 + 0xe4c) + 0xd + (uint)(0x7b8a7ff < *(uint *)(param_1 + 0xe48));
      if (param_4 <= uVar5 && (uint)(uVar4 <= param_3) <= param_4 - uVar5) {
        return;
      }
      FUN_0c0c7fa0(param_1,0xf8475800,(param_4 - uVar5) - (uint)(uVar4 > param_3),uVar4,param_1,
                   param_2,param_3);
      uVar2 = func_0x0c0eec04(param_3,param_4,1000000000,0);
      iVar1 = (int)cRam2ce47c6c;
      uVar3 = 0x200a4cf6;
    }
  }
  else {
    uVar5 = *(int *)(param_1 + 0xe04) + 0x45 + (uint)(0x269b47ff < *(uint *)(param_1 + 0xe00));
    if (param_4 <= uVar5 &&
        (uint)(*(uint *)(param_1 + 0xe00) + 0xd964b800 <= param_3) <= param_4 - uVar5) {
      return;
    }
    iVar1 = FUN_0c0c8238();
    if (iVar1 == 0) {
      return;
    }
    uVar2 = func_0x0c0eec04(param_3,param_4,1000000000,0);
    iVar1 = (int)cRam2ce47c6c;
    uVar3 = 0x200a4ca2;
  }
  func_0x0c0eeacc(4,0x200a4ac2,uVar3,iVar1,0x200a4ac2,uVar2);
  return;
}


