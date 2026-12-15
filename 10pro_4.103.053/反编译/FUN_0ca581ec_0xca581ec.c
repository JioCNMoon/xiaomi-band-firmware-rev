// FUN_0ca581ec @ 0xca581ec  (thumb)

uint FUN_0ca581ec(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(iVar5 + 8);
  pcVar2 = *(code **)(iVar5 + 0xc);
  if (pcVar2 == (code *)0x0) goto LAB_0ca5823c;
  do {
    if ((param_2 & *(uint *)(iVar5 + 0x14)) == 0) goto LAB_0ca5823c;
    *(byte *)(iVar5 + 0x18) = *(byte *)(iVar5 + 0x18) | 1;
    param_2 = (*pcVar2)(param_1,*(undefined4 *)(iVar5 + 0x10),param_2,pcVar2,param_4);
    bVar1 = *(byte *)(iVar5 + 0x18);
    *(byte *)(iVar5 + 0x18) = bVar1 & 0xfe;
    iVar6 = *(int *)(iVar5 + 8);
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      *(byte *)(iVar5 + 0x18) = bVar1 & 0xfc;
      iVar3 = *(int *)(param_1 + 0x5c);
      if (iVar3 != 0) {
        if (iVar3 == iVar5) {
          *(int *)(param_1 + 0x5c) = iVar6;
        }
        else {
          do {
            iVar4 = iVar3;
            iVar3 = *(int *)(iVar4 + 8);
            if (iVar3 == 0) goto LAB_0ca58262;
          } while (iVar3 != iVar5);
          *(int *)(iVar4 + 8) = iVar6;
        }
      }
LAB_0ca58262:
      FUN_0ca55470(0x200ee7dc,iVar5);
    }
    if (iVar6 == 0) {
      return param_2;
    }
    iVar5 = iVar6;
    if (param_2 == 0) {
      return 0;
    }
    while( true ) {
      iVar6 = *(int *)(iVar5 + 8);
      pcVar2 = *(code **)(iVar5 + 0xc);
      if (pcVar2 != (code *)0x0) break;
LAB_0ca5823c:
      iVar5 = iVar6;
      if (iVar5 == 0) {
        return param_2;
      }
    }
  } while( true );
}


