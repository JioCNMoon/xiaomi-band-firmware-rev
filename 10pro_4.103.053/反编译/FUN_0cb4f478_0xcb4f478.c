// FUN_0cb4f478 @ 0xcb4f478  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0cb4f478(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined2 uStack_42;
  undefined2 uStack_40;
  short sStack_3e;
  short sStack_3c;
  short asStack_3a [3];
  undefined4 uStack_34;
  undefined2 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar6 = param_2[0xe4];
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_42 = 0;
  uStack_40 = 0;
  sStack_3e = 0;
  sStack_3c = 0;
  asStack_3a[0] = 0;
  asStack_3a[1] = 0;
  asStack_3a[2] = 0;
  piVar8 = param_2 + 0x1a;
  iStack_2c = *piVar8;
  iStack_28 = param_2[0x1b];
  iStack_24 = param_2[0x1c];
  if (((int)(uint)(uVar6 == 0) <= param_2[0xe5]) &&
     ((int)(uint)(param_3 - uVar6 < 1000) <=
      (int)((param_4 - param_2[0xe5]) - (uint)(param_3 < uVar6)))) {
    iVar7 = *param_2 + (uint)*(byte *)((int)param_2 + 0x9b) * 0x3c;
    sVar1 = *(short *)(iVar7 + 8);
    sVar2 = *(short *)(iVar7 + 4);
    iVar3 = *(int *)(iVar7 + 4);
    uVar4 = *(undefined4 *)(iVar7 + 8);
    param_2[0x14] = (int)*(short *)(iVar7 + 6);
    param_2[0x15] = (int)sVar1;
    param_2[0x13] = (int)sVar2;
    param_2[0x40] = iVar3;
    *(short *)(param_2 + 0x41) = (short)uVar4;
    *(undefined1 *)(param_2 + 0x25) = *(undefined1 *)(iVar7 + 0x10);
    iVar3 = *(int *)(iVar7 + 0x18);
    iVar5 = *(int *)(iVar7 + 0x1c);
    *piVar8 = *(int *)(iVar7 + 0x14);
    param_2[0x1b] = iVar3;
    param_2[0x1c] = iVar5;
    FUN_0cb56e3c(param_2 + 0x43);
    param_2[0x21] = *param_2 + (uint)*(byte *)((int)param_2 + 0x9b) * 0x3c + 0x20;
    (*(code *)param_2[0xfd])(param_2);
    FUN_0cb51816((int)param_2 + 0x5e,*param_2 + (uint)*(byte *)((int)param_2 + 0x9b) * 0x3c + 10,
                 0x9c4);
    param_2[0xe4] = 0;
    param_2[0xe5] = 0;
  }
  iVar3 = FUN_0cb57652(*(undefined1 *)((int)param_2 + 0x3e6),param_1,
                       (int)*(short *)((int)param_2 + 0x76),(int)param_2 + 0x7e,param_2[0x21],
                       param_2 + 0x43,piVar8,param_2 + 0x1d,param_2 + 0x1e,&uStack_42,&uStack_40,
                       &sStack_3e,&sStack_3c,asStack_3a,asStack_3a + 1);
  if (iVar3 != 0) {
    if (*(char *)((int)param_2 + 0x9b) == *(char *)((int)param_2 + 0x9d)) {
      if (sStack_3e == 1) {
        uVar6 = 2;
      }
      else if (sStack_3c == 1) {
        if (param_2[0xe4] == 0 && param_2[0xe5] == 0) {
          (*(code *)param_2[0xff])(param_2,0);
        }
        uVar6 = 4;
      }
      else if (asStack_3a[0] == 1) {
        FUN_0cb51862(&iStack_2c,piVar8,param_2 + 0x40,param_2 + 0x13,asStack_3a + 2);
        sVar1 = asStack_3a[2];
        FUN_0cb51816((int)param_2 + 0x5e,&uStack_34,0x9c4);
        if (param_2[0xe4] == 0 && param_2[0xe5] == 0) {
          (*(code *)param_2[0xff])(param_2,0);
        }
        uVar6 = (uint)(sVar1 == 1) << 3 | 0x10;
      }
      else {
        uVar6 = 0;
      }
      return uVar6;
    }
    param_2[0xe4] = param_3;
    param_2[0xe5] = param_4;
    *(char *)((int)param_2 + 0x9b) = *(char *)((int)param_2 + 0x9d);
    return 1;
  }
  return 0x80;
}


