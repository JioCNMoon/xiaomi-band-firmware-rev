// FUN_0c3cedcc @ 0xc3cedcc  (thumb)

void FUN_0c3cedcc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  char cStack_6c;
  undefined1 auStack_68 [8];
  undefined1 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  byte bStack_50;
  byte bStack_4f;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  char cStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar5 = *(undefined4 *)(param_2 + 0x18);
    uVar8 = FUN_0c3cec00();
    iVar1 = iRam2010b920;
    if (*(char *)(param_2 + 0x32) != '\0') {
      if (iRam2010b920 != 0) {
        FUN_0c3cc4f8(iRam2010b920,uVar5);
        uVar5 = FUN_0c3cc814(1);
        uVar2 = FUN_0c3cc814(2);
        *(undefined1 *)(iVar1 + 0xd3) = 1;
        FUN_0c130d20(6,0x2cb7df10,0x2cb7ce68,uVar5,uVar2);
        iStack_58 = *(int *)(iVar1 + 0xb0);
        iStack_54 = *(int *)(iVar1 + 0xb4);
        iStack_5c = iStack_54 - (*(int *)(iVar1 + 0xb8) + iStack_58);
        if (cRam2010a15b == '\0') {
          *(undefined4 *)(param_2 + 0x34) = 0;
          iStack_58 = *(int *)(iVar1 + 0xb0);
          iStack_54 = *(int *)(iVar1 + 0xb4);
          cStack_6c = '\0';
        }
        else {
          fVar7 = *(float *)(param_2 + 0x34) * 100.0;
          cStack_6c = (0.0 < fVar7) * (char)(int)fVar7;
        }
        func_0x0c4c8980(auStack_68,0,0x40);
        bStack_50 = (byte)uVar5 & ~(byte)((int)uVar5 >> 0x1f);
        uVar6 = (uint)uRam2cd46440;
        uStack_4e = *(undefined2 *)(param_2 + 2);
        uStack_34 = *(undefined4 *)(param_2 + 0x2c);
        uStack_4c = *(undefined2 *)(param_2 + 6);
        uStack_48 = *(undefined4 *)(param_2 + 8);
        uStack_44 = *(undefined4 *)(param_2 + 0xc);
        uStack_40 = *(undefined4 *)(param_2 + 0x10);
        uStack_3c = *(undefined4 *)(param_2 + 0x14);
        uStack_30 = *(undefined1 *)(param_2 + 0x30);
        uStack_38 = *(undefined4 *)(param_2 + 0x28);
        auStack_68[0] = 1;
        uStack_60 = *(undefined1 *)(iVar1 + 0xa4);
        bStack_4f = (byte)uVar2 & ~(byte)((int)uVar2 >> 0x1f);
        cStack_4a = cStack_6c;
        uVar3 = FUN_0c2297a0(*(undefined4 *)(iVar1 + 0x2c),auStack_68,uVar6);
        if (uVar3 != uVar6) {
          uVar5 = *(undefined4 *)(iVar1 + 0x2c);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7df20,0x2cb7ce68,0xffffffff,uVar5,*puVar4);
        }
        FUN_0c130d20(6,0x2cb7df38,0x2cb7ce68,iStack_58,iStack_54,bStack_50,bStack_4f,
                     *(undefined1 *)(param_2 + 0x30),uStack_30);
        FUN_0c130d20(6,0x2cb7df58,0x2cb7ce68,uStack_4e,uStack_4c,cStack_4a,uStack_48,uStack_44,
                     uStack_40,uStack_3c);
        *(undefined1 *)(iVar1 + 0xa4) = 0;
      }
      return;
    }
    FUN_0c3ce958((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    return;
  }
  FUN_0c130d20(3,0x2cb7defc,0x2cb7ce68,param_1,param_2);
  return;
}


