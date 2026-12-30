// FUN_0c8b2f70 @ 0xc8b2f70  (thumb)

/* WARNING: Instruction at (ram,0x0c8b3174) overlaps instruction at (ram,0x0c8b3172)
    */

int FUN_0c8b2f70(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined1 auStack_58 [12];
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  uint auStack_38 [2];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  puVar7 = auStack_38;
  iVar1 = FUN_0c8b2de0();
  if (iVar1 != 0) {
    FUN_0c15d974(param_1 + 0xa3,param_2);
    return 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1f) < 0) {
    iVar6 = param_1[0x9f];
    iVar1 = func_0x0c4c9518(iVar6,param_2);
    if (iVar1 != 0) goto LAB_0c8b306e;
LAB_0c8b302c:
    uVar3 = param_1[0x9e];
    if (uVar3 == 5) goto LAB_0c8b3034;
LAB_0c8b2fac:
    FUN_0c15d974(param_1 + 0xa3,0x2cb31d9c);
  }
  else {
    iVar6 = (int)param_1 + 0x275;
    iVar1 = func_0x0c4c9518(iVar6,param_2);
    if (iVar1 != 0) {
LAB_0c8b306e:
      iVar1 = FUN_0c8b2de0(param_1,iVar6);
      if (iVar1 != 0) {
        FUN_0c15daf8(param_1 + 0xa3,param_1 + 0x9d);
        return 1;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1f) < 0) goto LAB_0c8b302c;
    }
    uVar3 = (uint)(*(byte *)(param_1 + 0x9d) >> 1);
    if (uVar3 != 5) goto LAB_0c8b2fac;
LAB_0c8b3034:
    auStack_38[0] = uVar3;
    iVar1 = FUN_0c15da8c(param_1 + 0x9d,0,0xffffffff,0x2cb2d048);
    if (iVar1 != 0) goto LAB_0c8b2fac;
    FUN_0c15d974(param_1 + 0xa3,0x2cb2d048);
  }
  uVar3 = (uint)(byte)param_1[0xa3];
  iVar1 = param_1[0xa9];
  if ((int)(uVar3 << 0x1f) < 0) {
    uVar5 = param_1[0xa4];
    iVar6 = param_1[0xa5];
    if (uVar5 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
      iVar2 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar5) {
        uVar8 = 0xc8b30dd;
        iVar6 = heapcheck();
        if (uVar3 + 6 == 0xb3) {
          iVar6 = 0xb3;
        }
        else {
          puVar7 = (uint *)auStack_58;
          iStack_4c = uVar3 + 6;
          piStack_48 = param_1;
          iStack_44 = iVar1;
          puStack_40 = auStack_30;
          uStack_3c = uVar8;
          FUN_0c15d974(iVar6 + 0x274);
          if ((int)((uint)*(byte *)(iVar6 + 0x274) << 0x1f) < 0) {
            param_1 = *(int **)(iVar6 + 0x278);
          }
          else {
            param_1 = (int *)(uint)(*(byte *)(iVar6 + 0x274) >> 1);
          }
          iVar1 = iVar6 + 0x274;
          if (param_1 != (int *)0x5) goto LAB_0c8b3108;
        }
        *puVar7 = (uint)param_1;
        iVar1 = FUN_0c15da8c(iVar1,0,0xffffffff,0x2cb2d048);
        if (iVar1 == 0) {
          *(undefined1 *)(*(int *)(iVar6 + 0x2a4) + 0x34) = 1;
        }
LAB_0c8b3108:
        if ((int)((uint)*(byte *)(iVar6 + 0x25c) << 0x1f) < 0) {
          uVar3 = *(uint *)(iVar6 + 0x260);
        }
        else {
          uVar3 = (uint)(*(byte *)(iVar6 + 0x25c) >> 1);
        }
        if ((uVar3 != 0) && (iVar1 = FUN_0c863e5c(*(undefined4 *)(iVar6 + 0x2a4)), iVar1 == 0)) {
          return 0;
        }
        if ((int)((uint)*(byte *)(iVar6 + 0x274) << 0x1f) < 0) {
          iVar1 = *(int *)(iVar6 + 0x27c);
        }
        else {
          iVar1 = iVar6 + 0x275;
        }
        if ((int)((uint)*(byte *)(iVar6 + 0x280) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar6 + 0x288);
        }
        else {
          iVar2 = iVar6 + 0x281;
        }
        iVar2 = func_0x0c4c9518(iVar2,iVar1);
        if ((iVar2 != 0) &&
           (iVar2 = FUN_0c15d974(iVar6 + 0x280,iVar1), *(int *)(iVar6 + 0x2a4) != 0)) {
          iVar2 = FUN_0c8b2f70(iVar6,iVar1);
        }
        return iVar2;
      }
      uVar3 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar3);
      uStack_2c = uVar3 | 1;
      uStack_28 = uVar5;
      iStack_24 = iVar2;
    }
    func_0x0c4c7d80(iVar2,iVar6,uVar5 + 1);
  }
  else {
    uStack_2c = param_1[0xa3];
    uStack_28 = param_1[0xa4];
    iStack_24 = param_1[0xa5];
  }
  iVar1 = FUN_0c863cd0(iVar1,&uStack_2c,(int)param_1 + 0x29b);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (*(char *)((int)param_1 + 0x29b) != '\0') {
    for (piVar4 = (int *)param_1[0xac]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
        iVar6 = piVar4[5];
      }
      else {
        iVar6 = (int)piVar4 + 0xd;
      }
      (**(code **)(*param_1 + 0x50))(param_1,piVar4[2],iVar6);
    }
    *(undefined1 *)((int)param_1 + 0x29b) = 0;
  }
  return iVar1;
}


