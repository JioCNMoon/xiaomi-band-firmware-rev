// FUN_0c8167ec @ 0xc8167ec  (thumb)

undefined4 FUN_0c8167ec(int *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar6 = *(int *)(*param_1 + 0x14);
  iVar7 = *(int *)(*param_1 + 0x18);
  if (iVar6 != iVar7) {
    bVar1 = *param_3;
    iVar6 = iVar6 + 0x19;
    do {
      if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(iVar6 + 3) == (uint)(*param_3 >> 1)) {
            uVar2 = *(undefined4 *)(iVar6 + 7);
            pbVar3 = param_3 + 1;
LAB_0c816828:
            iVar5 = FUN_0c130b48(uVar2,pbVar3);
            if (iVar5 == 0) goto LAB_0c816880;
          }
        }
        else if (*(uint *)(param_3 + 4) == *(uint *)(iVar6 + 3)) {
          pbVar3 = *(byte **)(param_3 + 8);
          uVar2 = *(undefined4 *)(iVar6 + 7);
          goto LAB_0c816828;
        }
      }
      else {
        uVar8 = (uint)(*(byte *)(iVar6 + -1) >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar3 = param_3 + 1;
          if (uVar8 == *param_3 >> 1) {
LAB_0c81685e:
            if (uVar8 == 0) {
LAB_0c816880:
              if (iVar7 == iVar6 + -0x19) {
                return 0;
              }
              FUN_0c15daf8(param_2,iVar6 + -0x19);
              FUN_0c15daf8(param_2 + 0xc,iVar6 + -0xd);
              FUN_0c15daf8(param_2 + 0x18,iVar6 + -1);
              if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0) {
                iVar7 = *(int *)(param_2 + 0x20);
              }
              else {
                iVar7 = param_2 + 0x19;
              }
              *(undefined1 *)(param_2 + 0x24) = *(undefined1 *)(iVar6 + 0xb);
              FUN_0c85475c(1,0x2cc9bec8,0x2cc9beb4,0xc3,iVar7);
              return 1;
            }
            pbVar4 = (byte *)(iVar6 + -1);
            pbVar3 = pbVar3 + -1;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar4 != *pbVar3) break;
              if ((iVar6 - (int)pbVar4) + -1 + uVar8 == 0) goto LAB_0c816880;
            }
          }
        }
        else if (uVar8 == *(uint *)(param_3 + 4)) {
          pbVar3 = *(byte **)(param_3 + 8);
          goto LAB_0c81685e;
        }
      }
      iVar5 = iVar6 + 0xf;
      iVar6 = iVar6 + 0x28;
    } while (iVar7 != iVar5);
  }
  return 0;
}


