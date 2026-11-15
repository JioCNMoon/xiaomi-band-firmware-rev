// link_param_to_speed @ 0xc4bdc9a  (thumb)

int link_param_to_speed(int param_1,uint param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int aiStack_68 [3];
  undefined1 auStack_5c [72];
  
  func_0x0c4349f0(auStack_5c,0x2c7aeaf0,0x41);
  iVar5 = ((param_2 + 2) / param_4) * 4;
  puVar2 = param_3;
  iVar3 = 0;
  do {
    iVar6 = iVar3 + 1;
    if (iVar6 < (int)param_2) {
      iVar8 = iVar3 + 2;
      uVar7 = (uint)*(byte *)(param_1 + iVar6);
      if ((int)param_2 <= iVar8) goto LAB_0c4bdd50;
      uVar4 = (uint)*(byte *)(param_1 + iVar8);
      iVar8 = iVar3 + 3;
    }
    else {
      uVar7 = 0;
      iVar8 = iVar6;
LAB_0c4bdd50:
      uVar4 = 0;
    }
    uVar7 = uVar4 + (uint)*(byte *)(param_1 + iVar3) * 0x10000 + uVar7 * 0x100;
    *puVar2 = auStack_5c[uVar7 >> 0x12];
    puVar2[1] = auStack_5c[uVar7 * 0x4000 >> 0x1a];
    uVar1 = auStack_5c[uVar7 & 0x3f];
    puVar2[2] = auStack_5c[uVar7 * 0x100000 >> 0x1a];
    puVar2[3] = uVar1;
    puVar2 = puVar2 + 4;
    iVar3 = iVar8;
    if ((int)param_2 <= iVar8) {
      aiStack_68[0] = iRam2c7aeb68;
      aiStack_68[1] = uRam2c7aeb6c;
      aiStack_68[2] = uRam2c7aeb70;
      iVar3 = aiStack_68[param_2 % 3];
      puVar2 = param_3 + iVar5;
      while ((int)(param_3 + iVar5) - (int)puVar2 < iVar3) {
        puVar2 = puVar2 + -1;
        *puVar2 = 0x2e;
      }
      return iVar5;
    }
  } while( true );
}


