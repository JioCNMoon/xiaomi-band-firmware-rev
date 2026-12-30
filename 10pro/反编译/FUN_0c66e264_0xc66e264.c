// FUN_0c66e264 @ 0xc66e264  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c66e264(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char cStack_55;
  undefined2 uStack_54;
  short sStack_52;
  int aiStack_50 [3];
  undefined4 uStack_44;
  undefined2 uStack_40;
  ushort uStack_3e;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  uint uStack_36;
  ushort uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  
  aiStack_50[2] = uRam2cc18d58;
  uStack_44 = uRam2cc18d5c;
  aiStack_50[0] = 0;
  uStack_54 = 0;
  sStack_52 = 3;
  cStack_55 = '\x03';
  FUN_0c66e908(0x201287b8);
  bVar1 = bRam20127fe4;
  iVar7 = *(ushort *)(param_1 + 4) + 8 + param_1;
  if (*(char *)(iVar7 + 3) == '\0') {
    if ((cRam20128754 == '\x02') && (uVar8 = (uint)bRam20127fe4, uVar8 == 0)) {
      (**(code **)(iRam201287f8 + 0x1c))(4,&uStack_54);
      if ((char)uStack_54 == '\x01') {
        iVar3 = (**(code **)(iRam201287f8 + 0x34))();
        if (iVar3 != 1) {
          uStack_3e = (ushort)bVar1;
          uStack_38 = 0;
          uStack_32 = (ushort)bVar1;
          uStack_40 = 8;
          uStack_36 = uVar8;
          uStack_3c = aiStack_50 + 2;
          (**(code **)(iRam201287f8 + 0x1c))(7,&uStack_40);
        }
        (**(code **)(iRam201287f8 + 0x1c))(5,&cStack_55);
        if (cStack_55 != '\0') {
          FUN_0c65f2e8();
          (**(code **)(iRam201287f8 + 0x1c))(4,&uStack_54);
          (**(code **)(iRam201287f8 + 0x1c))(8,&cStack_55);
          if (cStack_55 != '\0') goto LAB_0c66e2a8;
        }
        cVar6 = '\x03';
        uStack_2e = 0;
        aiStack_50[1] = 0x10020;
        uStack_2c = aiStack_50 + 1;
        uStack_28 = 0;
        uStack_26 = 0;
        uStack_30 = 4;
        uStack_22 = 0;
        do {
          cVar2 = (**(code **)(iRam201287f8 + 0x1c))(7,&uStack_30);
          cVar6 = cVar6 + -1;
          if (cVar2 == '\0') {
            iVar5 = FUN_0c66e1d8(aiStack_50);
            iVar3 = aiStack_50[0];
            if (iVar5 == 0) {
              *(ushort *)(param_1 + 2) = *(byte *)(aiStack_50[0] + 2) + 3;
              func_0x0c4c8db0(*(ushort *)(param_1 + 4) + 8 + param_1,aiStack_50[0]);
              FUN_0c6608d8(iVar3);
              uRam20128842 = *(undefined2 *)(iVar7 + 9);
              (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_52);
              goto LAB_0c66e2bc;
            }
            if (aiStack_50[0] != 0) {
              FUN_0c6608d8();
              uRam20128842 = *(undefined2 *)(iVar7 + 9);
              (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_52);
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
    (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_52);
LAB_0c66e2bc:
    if (sStack_52 == 0) {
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
    (**(code **)(iRam201287f8 + 0x1c))(6,&sStack_52);
  }
LAB_0c66e388:
  if (cRam2012881c != '\0') {
    if (sStack_52 == 5) {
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


