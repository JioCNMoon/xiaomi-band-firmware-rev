// FUN_0c6160c8 @ 0xc6160c8  (thumb)

int * FUN_0c6160c8(undefined4 param_1,byte param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  
  piVar2 = (int *)*param_3;
  while (piVar1 = piVar2, piVar1 != (int *)param_4) {
    bVar4 = *(byte *)((int)piVar1 + 5);
    uVar5 = (uint)bVar4;
    piVar2 = (int *)*piVar1;
    if ((bVar4 & 0x18) == 0) {
      bVar6 = (bVar4 & 7) == 0;
      if (bVar6) {
        bVar4 = bVar4 & 199;
      }
      if (bVar6) {
        bVar4 = param_2 & 0x18 | bVar4;
      }
      else {
        bVar4 = bVar4 & 0xf8;
      }
      *(byte *)((int)piVar1 + 5) = bVar4 | *(byte *)((uVar5 & 7) + 0x2cd4754c);
      param_3 = piVar1;
    }
    else {
      *param_3 = (int)piVar2;
      switch(*(undefined1 *)(piVar1 + 1)) {
      case 4:
        FUN_0c61d638(param_1);
        FUN_0c6188c8(param_1,piVar1,*(byte *)((int)piVar1 + 7) + 0x11);
        piVar2 = (int *)*param_3;
        break;
      case 5:
        FUN_0c61dc04(param_1);
        piVar2 = (int *)*param_3;
        break;
      case 6:
        FUN_0c6188c8(param_1,piVar1,(*(byte *)((int)piVar1 + 6) + 4) * 4);
        piVar2 = (int *)*param_3;
        break;
      case 7:
        if (*(ushort *)((int)piVar1 + 6) == 0) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = (uint)*(ushort *)((int)piVar1 + 6) * 0x10 + 0x18;
        }
        FUN_0c6188c8(param_1,piVar1,piVar1[2] + iVar3);
        piVar2 = (int *)*param_3;
        break;
      case 8:
        FUN_0c61d070(param_1);
        piVar2 = (int *)*param_3;
        break;
      case 9:
        if ((int *)piVar1[2] != piVar1 + 4) {
          FUN_0c614630(piVar1);
        }
        FUN_0c6188c8(param_1,piVar1,0x20);
        piVar2 = (int *)*param_3;
        break;
      case 10:
        FUN_0c61482c(param_1);
        piVar2 = (int *)*param_3;
        break;
      default:
        break;
      case 0x14:
        FUN_0c6188c8(param_1,piVar1,piVar1[3] + 0x11);
        piVar2 = (int *)*param_3;
        break;
      case 0x26:
        FUN_0c6188c8(param_1,piVar1,(*(byte *)((int)piVar1 + 6) + 1) * 0x10);
        piVar2 = (int *)*param_3;
      }
    }
  }
  return param_3;
}


