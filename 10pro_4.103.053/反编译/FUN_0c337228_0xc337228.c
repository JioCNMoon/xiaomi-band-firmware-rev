// FUN_0c337228 @ 0xc337228  (thumb)

int FUN_0c337228(int *param_1,int param_2,uint param_3,int param_4,ushort *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  ushort uStack_2e;
  int aiStack_2c [2];
  
  piVar4 = *(int **)(param_2 + 0x30);
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar5 = 0;
    uVar6 = param_3 + 0x1a & 0xffff;
    iVar1 = param_2;
    do {
      uVar8 = FUN_0c334b18(piVar4,iVar1,uVar6,0,&uStack_2e);
      if ((int)uVar8 == 0) {
        if (param_5 == (ushort *)0x0) {
          if (3 < uVar6) {
LAB_0c33739a:
            *(uint *)(*(int *)piVar4[1] + (uint)uStack_2e) =
                 (uint)(*(ushort *)((int)piVar4 + 10) >> 8) |
                 (*(ushort *)((int)piVar4 + 10) & 0xff) << 8 | (uVar6 >> 8) << 0x10 | uVar6 << 0x18;
            iVar1 = *(int *)piVar4[1];
            *(char *)(iVar1 + 3) = (char)uStack_2e;
            *(char *)(iVar1 + 2) = (char)(uStack_2e >> 8);
            *(ushort *)((int)piVar4 + 10) = uStack_2e;
            *(short *)(piVar4 + 0xf) = (short)piVar4[0xf] + (short)uVar6;
          }
        }
        else {
LAB_0c33728a:
          *param_5 = uStack_2e;
        }
        goto LAB_0c33728e;
      }
      uVar8 = FUN_0c334b18(piVar4,(int)((ulonglong)uVar8 >> 0x20),0x1a,0,&uStack_2e);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      iVar5 = iVar5 + 1;
      if ((int)uVar8 == 0) {
        if (param_5 == (ushort *)0x0) {
          uVar6 = 0x1a;
          goto LAB_0c33739a;
        }
        goto LAB_0c33728a;
      }
      piVar4 = (int *)piVar4[0xd];
    } while (iVar5 < *(int *)(param_2 + 0x38));
  }
  iVar1 = FUN_0c336bf8(param_1,aiStack_2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x30);
    piVar4 = (int *)FUN_0c32e7b0(param_1,aiStack_2c[0],param_2);
    if (iVar1 == 0) {
      iVar1 = param_2;
    }
    if (piVar4 != (int *)0x0) {
      puVar7 = *(undefined1 **)piVar4[1];
      iVar5 = (**(code **)(*(int *)*piVar4 + 0x14))();
      if (iVar5 == 0) {
        puVar7[1] = 0;
        *puVar7 = 0;
        *(undefined2 *)((int)piVar4 + 10) = 0xc;
        puVar7[3] = 0xc;
        puVar7[2] = 0;
        puVar7[0xb] = 0;
        puVar7[10] = 0;
        puVar7[9] = 0;
        puVar7[8] = 0;
        puVar7[7] = 0;
        puVar7[6] = 0;
        puVar7[5] = 0;
        puVar7[4] = 0;
        *(undefined2 *)(puVar7 + 0xc) = 0;
        uVar6 = *(int *)(*piVar4 + 0x80) - 0xc;
        uVar2 = uVar6 & 0xffff;
        puVar7[0xf] = (char)uVar2;
        puVar7[0xe] = (char)(uVar2 >> 8);
        *(short *)(piVar4 + 0xf) = (short)uVar6;
        if (param_5 != (ushort *)0x0) {
          uVar8 = FUN_0c334b18(piVar4,&uStack_2e,param_3 + 0x1a,
                               param_4 + (uint)(0xffffffe5 < param_3),&uStack_2e);
          if ((int)uVar8 != 0) {
            FUN_0c334b18(piVar4,(int)((ulonglong)uVar8 >> 0x20),0x1a,0,&uStack_2e);
          }
          *param_5 = uStack_2e;
        }
        iVar5 = (**(code **)(*param_1 + 0x14))(*(undefined4 *)(iVar1 + 4));
        if (iVar5 == 0) {
          uVar6 = *(uint *)(aiStack_2c[0] + 8);
          iVar5 = **(int **)(iVar1 + 4);
          uVar2 = *(uint *)(aiStack_2c[0] + 0xc);
          *(uint *)(iVar5 + 8) =
               uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
          *(uint *)(iVar5 + 4) =
               uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
               uVar2 << 0x18;
          uVar3 = *(undefined4 *)(aiStack_2c[0] + 0xc);
          *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(aiStack_2c[0] + 8);
          *(undefined4 *)(iVar1 + 0x14) = uVar3;
LAB_0c33728e:
          *param_6 = (int)piVar4;
          return 0;
        }
      }
      (**(code **)(*param_1 + 0x24))(piVar4[1]);
      return iVar5;
    }
    iVar1 = -1;
  }
  return iVar1;
}


