// FUN_0c2ac51c @ 0xc2ac51c  (thumb)

void FUN_0c2ac51c(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = param_4;
  puVar1 = (undefined4 *)FUN_0c2a641c();
  *param_2 = (int)puVar1;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_3 + 4);
  iVar5 = (uint)*(byte *)(param_3 + 4) +
          (uint)*(byte *)((int)param_3 + 0xf) +
          (uint)*(byte *)((int)param_3 + 0xe) +
          (uint)*(byte *)((int)param_3 + 0xd) +
          (uint)*(byte *)(param_3 + 3) +
          (uint)*(byte *)((int)param_3 + 0xb) +
          (uint)*(byte *)((int)param_3 + 10) +
          (uint)*(byte *)((int)param_3 + 9) +
          (uint)*(byte *)(param_3 + 2) +
          (uint)*(byte *)((int)param_3 + 7) +
          (uint)*(byte *)((int)param_3 + 6) +
          (uint)*(byte *)((int)param_3 + 5) +
          (uint)*(byte *)(param_3 + 1) +
          (uint)*(byte *)((int)param_3 + 3) +
          (uint)*(byte *)((int)param_3 + 1) + (uint)*(byte *)((int)param_3 + 2);
  if (0xff < iVar5 - 1U) {
    *(undefined4 *)(*param_1 + 0x14) = 8;
    (**(code **)*param_1)(param_1);
  }
  func_0x0c4c8db0(*param_2 + 0x11,param_4,iVar5);
  func_0x0c4c8980(*param_2 + iVar5 + 0x11,0,0x100 - iVar5,iVar5 + 0x11,uVar6);
  *(undefined4 *)(*param_2 + 0x114) = 0;
  return;
}


