// FUN_0c88778c @ 0xc88778c  (thumb)

/* WARNING: Possible PIC construction at 0x0c887882: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88789a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c887886) */
/* WARNING: Removing unreachable block (ram,0x0c88789e) */

void FUN_0c88778c(int param_1,int param_2)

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
  
  if ((*(int *)(param_1 + 0xb4) <= param_2) && (param_2 <= *(int *)(param_1 + 0xb8))) {
    iVar8 = param_2 - *(int *)(param_1 + 0xb4);
    iVar7 = iVar8 * 0x18;
    iVar10 = *(int *)(param_1 + 0xdc);
    uVar1 = (**(code **)(param_1 + 0x80))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
    puVar9 = (undefined4 *)(iVar10 + iVar8 * 0x18);
    if (*(byte *)(iVar10 + iVar7) == uVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c88791e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x88))(param_1,puVar9[3],param_2,*(undefined4 *)(param_1 + 0x7c));
      return;
    }
    iVar8 = param_1 + 0xa8;
    if (puVar9[3] != 0) {
      puVar2 = (undefined4 *)func_0x0c5971d0(iVar8);
      if ((puVar2 == (undefined4 *)0x0) && (puVar9[3] != 0)) {
        func_0x0c597748();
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
        FUN_0c8868d8(puVar9[3],*(undefined4 *)(param_1 + 0xa4));
      }
    }
    pbVar3 = (byte *)func_0x0c597308(iVar8);
    while( true ) {
      if (pbVar3 == (byte *)0x0) {
        uVar4 = (**(code **)(param_1 + 0x84))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
        func_0x0c5974f0();
        puVar9[3] = uVar4;
        *(char *)(iVar10 + iVar7) = (char)uVar1;
        uVar5 = func_0x0c596de8(uVar4);
        puVar9[1] = uVar5;
        uVar4 = func_0x0c596fa0(uVar4);
        uVar5 = puVar9[3];
        *(byte *)(puVar9 + 5) = *(byte *)(puVar9 + 5) & 0xfc | 3;
        puVar9[2] = uVar4;
        *(undefined2 *)(puVar9 + 4) = 0x100;
        func_0x0c5972b8(uVar5,0);
        func_0x0c596ef0(uVar5,0);
        (*(code *)0x2c6c0d)(puVar9[3],0xc886a19,1,0);
        return;
      }
      if ((*pbVar3 == uVar1) && (*(int *)(pbVar3 + 0xc) != 0)) break;
      pbVar3 = (byte *)func_0x0c597628();
    }
    func_0x0c597188(iVar8,pbVar3);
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
    func_0x0c596b38(pbVar3);
    FUN_0c8868d8(puVar9[3],param_1);
    (**(code **)(param_1 + 0x88))(param_1,puVar9[3],param_2,*(undefined4 *)(param_1 + 0x7c));
    *(byte *)(puVar9 + 5) = *(byte *)(puVar9 + 5) & 0xfc | 3;
  }
  return;
}


