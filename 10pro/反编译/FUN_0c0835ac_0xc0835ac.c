// FUN_0c0835ac @ 0xc0835ac  (thumb)

int * FUN_0c0835ac(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  undefined4 uStack_40;
  char cStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  
  FUN_0c0ada24(param_2,0,0xc);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  cVar2 = *(char *)(param_1 + 0x10);
  iVar3 = AIJFCF();
  if (iVar3 == 0) {
    if (cVar2 != '\x01') goto LAB_0c0835d8;
LAB_0c08366e:
    iVar5 = FUN_0c0a9624(param_1 + 0x14,uVar7,2);
    if (iVar5 != 0) {
      FUN_0c0a9fa0(3,0x2cb35338,0x160,0x2cce0920,0x2cb35374,iVar5);
      return (int *)0x0;
    }
    piVar4 = (int *)FUN_0c0a9e18(0x20103290);
    if (piVar4 == (int *)0x0) goto LAB_0c083626;
  }
  else {
    if (cVar2 == '\x01') {
      uStack_40 = uVar7;
      cStack_3c = cVar2;
      iVar5 = FUN_0c0a66d0(uRam201032a0,&uStack_40,0);
      if (iVar5 != 0) {
        iVar3 = FUN_0c0a692c();
        uVar7 = *(undefined4 *)(iVar3 + 0xc);
        uVar6 = *(undefined4 *)(iVar3 + 0x10);
        *param_2 = *(undefined4 *)(iVar3 + 8);
        param_2[1] = uVar7;
        param_2[2] = uVar6;
        piVar4 = *(int **)(iVar3 + 0x14);
        FUN_0c0a66ec(uRam201032a0,iVar5,0);
        return piVar4;
      }
      goto LAB_0c08366e;
    }
LAB_0c0835d8:
    piVar4 = (int *)FUN_0c0a9e18(0x20103290);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  do {
    if ((*piVar4 != 0) && (piVar4[1] != 0)) {
      jSE(param_1 + 0x14,0);
      iVar5 = (*(code *)*piVar4)(piVar4,param_1,param_2);
      if (iVar5 == 1) {
        if (*(short *)(param_2 + 2) == 0) {
          uVar1 = *(ushort *)(param_2 + 1);
          if (*(char *)((int)param_2 + 1) == '\x14') {
            sVar8 = uVar1 << 1;
          }
          else {
            iVar5 = FUN_0c0a9518();
            sVar8 = (short)(iVar5 * (uint)uVar1 + 7 >> 3);
          }
          *(short *)(param_2 + 2) = sVar8;
        }
        if (cVar2 != '\x01') {
          return piVar4;
        }
        FZh(param_1 + 0x14);
        if (iVar3 == 0) {
          return piVar4;
        }
        cStack_3c = 1;
        uStack_40 = FUN_0c0ada78(uVar7);
        uStack_38 = *param_2;
        uStack_34 = param_2[1];
        uStack_30 = param_2[2];
        piStack_2c = piVar4;
        iVar3 = progress(uRam201032a0,&uStack_40,0);
        if (iVar3 == 0) {
          FUN_0c0adae4(uStack_40,0);
          return (int *)0x0;
        }
        FUN_0c0a66ec(uRam201032a0,iVar3,0);
        return piVar4;
      }
    }
    piVar4 = (int *)FUN_0c0a9e38(0x20103290,piVar4);
  } while (piVar4 != (int *)0x0);
  if (cVar2 != '\x01') {
    return (int *)0x0;
  }
LAB_0c083626:
  FZh(param_1 + 0x14);
  return (int *)0x0;
}


