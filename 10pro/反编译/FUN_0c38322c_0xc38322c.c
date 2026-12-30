// FUN_0c38322c @ 0xc38322c  (thumb)

void FUN_0c38322c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_0c38ee78();
  bVar1 = (char)*(undefined4 *)(param_2 + 0x34) - (char)*(undefined4 *)(param_3 + 0x34) & 0xf;
  *(byte *)(param_1 + 0x75b) = *(byte *)(param_1 + 0x75b) & 0xf0 | bVar1;
  *(byte *)(param_1 + 0x75b) =
       bVar1 | (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(char *)(param_1 + 0x75c) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x75d) = (char)*(undefined2 *)(param_2 + 0x24);
  iVar2 = FUN_0c36741c(param_1 + 8,param_1 + 0x75b,3);
  if (iVar2 != 3) {
    uVar7 = *(undefined4 *)(param_1 + 0x658);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar7,*puVar3);
  }
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  uVar4 = *(int *)(param_2 + 8) + *(int *)(param_1 + 0x7c0);
  uVar6 = *(int *)(param_1 + 0x7c4) + 1;
  uVar5 = uVar4 / uVar6;
  *(uint *)(param_1 + 0x7c4) = uVar6;
  *(char *)(param_1 + 0x774) = (char)uVar5;
  *(uint *)(param_1 + 0x7c0) = uVar4;
  uVar5 = uVar5 & 0xff;
  uVar7 = *(undefined4 *)(param_2 + 8);
  uVar8 = FUN_0c67ddb8();
  uVar9 = FUN_0c67ddb8(uVar6);
  uVar8 = _fusion_center_update_image
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  FUN_0c130d20(6,0x2cb75540,0x2cb71b50,uVar7,uVar8,uVar5);
  return;
}


