// FUN_0c66e268 @ 0xc66e268  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c66e268(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char cStack_39;
  undefined2 uStack_38;
  short sStack_36;
  int aiStack_34 [3];
  undefined4 uStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  uint uStack_1a;
  ushort uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  
  aiStack_34[2] = uRam2cc18d58;
  uStack_28 = uRam2cc18d5c;
  aiStack_34[0] = 0;
  uStack_38 = 0;
  sStack_36 = 3;
  cStack_39 = '\x03';
  FUN_0c66e908(0x201287b8);
  bVar1 = bRam20127fe4;
  iVar7 = *(ushort *)(param_1 + 4) + 8 + param_1;
  if (*(char *)(iVar7 + 3) == '\0') {
    if ((cRam20128754 == '\x02') && (uVar8 = (uint)bRam20127fe4, uVar8 == 0)) {
      (**(code **)(iRam201287f8 + 0x1c))(4,&uStack_38);
      if ((char)uStack_38 == '\x01') {
        iVar3 = (**(code **)(iRam201287f8 + 0x34))();
        if (iVar3 != 1) {
          uStack_22 = (ushort)bVar1;
          uStack_1c = 0;
          uStack_16 = (ushort)bVar1;
          uStack_24 = 8;
          uStack_1a = uVar8;
          uStack_20 = aiStack_34 + 2;
          (**(code **)(iRam201287f8 + 0x1c))(7,&uStack_24);
        }
        (**(code **)(iRam201287f8 + 0x1c))(5,&cStack_39);
        if (cStack_39 != '\0') {
          FUN_0c65f2e8();
          (**(code **)(iRam201287f8 + 0x1c))(4,&uStack_38);
          (**(code **)(iRam201287f8 + 0x1c))(8,&cStack_39);
          if (cStack_39 != '\0') goto LAB_0c66e2a8;
        }
        cVar6 = '\x03';
        uStack_12 = 0;
        aiStack_34[1] = 0x10020;
        uStack_10 = aiStack_34 + 1;
        uStack_c = 0;
        uStack_a = 0;
        uStack_14 = 4;
        uStack_6 = 0;
        do {
          cVar2 = (**(code **)(iRam201287f8 + 0x1c))(7,&uStack_14);
          cVar6 = cVar6 + -1;
          if (cVar2 == '\0') {
            iVar5 = FUN_0c66e1d8(aiStack_34);
            iVar3 = aiStack_34[0];
            if (iVar5 == 0) {
              *(ushort *)(param_1 + 2) = *(byte *)(aiStack_34[0] + 2) + 3;
              func_0x0c4c8db0(*(ushort *)(param_1 + 4) + 8 + param_1,aiStack_34[0]);
              FUN_0c6608d8(iVar3);
              uRam20128842 = *(undefined2 *)(iVar7 + 9);
              (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_36);
              goto LAB_0c66e2bc;
            }
            if (aiStack_34[0] != 0) {
              FUN_0c6608d8();
              uRam20128842 = *(undefined2 *)(iVar7 + 9);
              (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_36);
              goto LAB_0c66e388;
            }
            break;
          }
        } while (cVar6 != '\0');
        goto LAB_0c66e374;
      }
    }
LAB_0c66e2a8:
    uRam20128842 = *(undefined2 *)(iVar7 + 9);
    (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_36);
LAB_0c66e2bc:
    if (sStack_36 == 0) {
      if (cRam2012881c == '\0') {
        battery_pre_bright_value(1);
        return;
      }
      uRam20128644 = 0;
      uRam20128646 = uRam20128644;
      FUN_0c66c7d8(3);
      iRam201287f4 = param_1;
      (**(code **)(iRam201287f8 + 0x14))(iVar7);
      return;
    }
  }
  else {
LAB_0c66e374:
    uRam20128842 = *(undefined2 *)(iVar7 + 9);
    (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_36);
  }
LAB_0c66e388:
  if (cRam2012881c != '\0') {
    if (sStack_36 == 5) {
      uVar4 = 0xf0;
    }
    else {
      uVar4 = 3;
    }
    FUN_0c66ca54(uVar4,0);
    FUN_0c6608d8(param_1);
    return;
  }
  cRam2012881c = 0x10;
  battery_pre_bright_value(1);
  return;
}


