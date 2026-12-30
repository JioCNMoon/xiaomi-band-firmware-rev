// FUN_0c0cd80e @ 0xc0cd80e  (thumb)

undefined4 FUN_0c0cd80e(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)param_1[6];
  pbVar4 = (byte *)*puVar8;
  iVar2 = puVar8[1];
  do {
    pbVar5 = pbVar4;
    if (iVar2 == 0) {
      iVar2 = (*(code *)puVar8[3])(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar5 = (byte *)*puVar8;
      iVar2 = puVar8[1];
    }
    pbVar4 = pbVar5 + 1;
    iVar2 = iVar2 + -1;
    pbVar6 = pbVar4;
    if (*pbVar5 == 0xff) {
      do {
        if (iVar2 == 0) {
          iVar2 = (*(code *)puVar8[3])(param_1);
          if (iVar2 == 0) {
            return 0;
          }
          pbVar6 = (byte *)*puVar8;
          iVar2 = puVar8[1];
        }
        pbVar4 = pbVar6 + 1;
        uVar7 = (uint)*pbVar6;
        iVar2 = iVar2 + -1;
        pbVar6 = pbVar4;
      } while (uVar7 == 0xff);
      iVar1 = param_1[0x6e];
      if (uVar7 != 0) {
        if (*(int *)(iVar1 + 0x18) != 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x74;
          *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x6e] + 0x18);
          *(uint *)(*param_1 + 0x1c) = uVar7;
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          *(undefined4 *)(param_1[0x6e] + 0x18) = 0;
        }
        param_1[0x68] = uVar7;
        *puVar8 = pbVar4;
        puVar8[1] = iVar2;
        return 1;
      }
      iVar3 = *(int *)(iVar1 + 0x18) + 2;
    }
    else {
      iVar1 = param_1[0x6e];
      iVar3 = *(int *)(iVar1 + 0x18) + 1;
    }
    *(int *)(iVar1 + 0x18) = iVar3;
    *puVar8 = pbVar4;
    puVar8[1] = iVar2;
  } while( true );
}


