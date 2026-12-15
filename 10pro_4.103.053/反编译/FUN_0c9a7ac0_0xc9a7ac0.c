// FUN_0c9a7ac0 @ 0xc9a7ac0  (thumb)

undefined4 FUN_0c9a7ac0(ushort *param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  if (((*param_1 < 0x700) && (uVar5 = (uint)(*param_1 >> 8), *(char *)(uVar5 + 0x200ec2a0) != '\0'))
     && (iVar4 = (**(code **)(*(int *)(uVar5 * 4 + 0x200ec284) + 4))(), iVar4 == 0)) {
    return 0;
  }
  if (param_1 == (ushort *)0x0) {
    uVar2 = 0xffff;
  }
  else {
    puVar7 = param_1 + -4;
    puVar6 = param_1;
    if ((-1 < (int)param_1 << 0x1f) && ((byte)param_1[-2] < 4)) {
      puVar6 = (ushort *)
               ((uint)*(ushort *)((uint)(byte)param_1[-2] * 0x10 + 0x2011e560) + (int)param_1);
    }
    if (((int)puVar6 << 0x1f < 0) || (*(int *)puVar6 != -0x22452246)) {
      uVar2 = 0xffff;
    }
    else if (*(char *)((int)param_1 + -3) == '\x01') {
      if ((byte)param_1[-2] < 4) {
        FUN_0c99d024();
        uVar5 = (uint)(byte)param_1[-2];
        puVar3 = *(undefined4 **)(uVar5 * 0x10 + 0x2011e55c);
        if (puVar3 == (undefined4 *)0x0) {
          *(ushort **)(uVar5 * 0x10 + 0x2011e558) = puVar7;
        }
        else {
          *puVar3 = puVar7;
        }
        *(ushort **)(uVar5 * 0x10 + 0x2011e55c) = puVar7;
        iVar4 = (uVar5 + 2) * 0x10;
        param_1[-0xffffffff00000004] = 0;
        param_1[-0xffffffff00000003] = 0;
        *(undefined1 *)((int)param_1 + -3) = 0;
        sVar1 = *(short *)(iVar4 + 0x2011e544);
        if (sVar1 != 0) {
          *(short *)(iVar4 + 0x2011e544) = sVar1 + -1;
        }
        if (iRam2011e540 != 0) {
          iVar4 = FUN_0ca46318();
          if (iVar4 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xf6;
          }
          return uVar2;
        }
        return 1;
      }
      uVar2 = 0xfffd;
    }
    else {
      uVar2 = 0xfffc;
    }
  }
  return uVar2;
}


