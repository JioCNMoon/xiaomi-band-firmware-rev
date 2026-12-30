// FUN_0c99974c @ 0xc99974c  (thumb)

void FUN_0c99974c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if ((*(int *)(param_1 + 0x94) <= param_2) && (param_2 <= *(int *)(param_1 + 0x98))) {
    iVar8 = param_2 - *(int *)(param_1 + 0x94);
    iVar7 = iVar8 * 0x18;
    iVar10 = *(int *)(param_1 + 0xbc);
    uVar1 = (**(code **)(param_1 + 0x60))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
    puVar9 = (undefined4 *)(iVar10 + iVar8 * 0x18);
    if (*(byte *)(iVar10 + iVar7) == uVar1) {
      (**(code **)(param_1 + 0x68))(param_1,puVar9[3],param_2,*(undefined4 *)(param_1 + 0x5c));
    }
    else {
      iVar8 = param_1 + 0x88;
      if (puVar9[3] != 0) {
        puVar2 = (undefined4 *)func_0x0ca004e8(iVar8);
        if ((puVar2 == (undefined4 *)0x0) && (puVar9[3] != 0)) {
          func_0x0ca008e8();
        }
        else {
          uVar4 = puVar9[1];
          uVar5 = puVar9[2];
          uVar6 = puVar9[3];
          *puVar2 = *puVar9;
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          uVar4 = puVar9[5];
          puVar2[4] = puVar9[4];
          puVar2[5] = uVar4;
          FUN_0c999004(puVar9[3],*(undefined4 *)(param_1 + 0x84));
        }
      }
      pbVar3 = (byte *)func_0x0ca00c98(iVar8);
      while (pbVar3 != (byte *)0x0) {
        if ((*pbVar3 == uVar1) && (*(int *)(pbVar3 + 0xc) != 0)) {
          func_0x0ca00648(iVar8,pbVar3);
          uVar4 = *(undefined4 *)(pbVar3 + 4);
          uVar5 = *(undefined4 *)(pbVar3 + 8);
          uVar6 = *(undefined4 *)(pbVar3 + 0xc);
          *puVar9 = *(undefined4 *)pbVar3;
          puVar9[1] = uVar4;
          puVar9[2] = uVar5;
          puVar9[3] = uVar6;
          uVar4 = *(undefined4 *)(pbVar3 + 0x14);
          puVar9[4] = *(undefined4 *)(pbVar3 + 0x10);
          puVar9[5] = uVar4;
          func_0x0ca008d0(pbVar3);
          FUN_0c999004(puVar9[3],param_1);
          (**(code **)(param_1 + 0x68))(param_1,puVar9[3],param_2,*(undefined4 *)(param_1 + 0x5c));
          *(byte *)(puVar9 + 5) = *(byte *)(puVar9 + 5) & 0xfc | 3;
          return;
        }
        pbVar3 = (byte *)func_0x0ca00fb8();
      }
      uVar4 = (**(code **)(param_1 + 100))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
      func_0x0ca00dc0();
      puVar9[3] = uVar4;
      *(char *)(iVar10 + iVar7) = (char)uVar1;
      uVar5 = func_0x0ca00438(uVar4);
      puVar9[1] = uVar5;
      uVar4 = func_0x0ca009b8(uVar4);
      uVar5 = puVar9[3];
      *(byte *)(puVar9 + 5) = *(byte *)(puVar9 + 5) & 0xfc | 3;
      puVar9[2] = uVar4;
      *(undefined2 *)(puVar9 + 4) = 0x100;
      func_0x0ca00618(uVar5,0);
      func_0x0ca005b0(uVar5,0);
      uVar4 = puVar9[3];
      func_0x0ca002d0(uVar4,&UNK_0ca59199,1,0);
      func_0x0ca002d0(uVar4,&UNK_0ca59199,2,0);
      func_0x0ca002d0(uVar4,&UNK_0ca59199,3,0);
      func_0x0ca002d0(uVar4,&UNK_0ca59199,8,0);
    }
  }
  return;
}


