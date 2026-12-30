// FUN_0c33dcfc @ 0xc33dcfc  (thumb)

int FUN_0c33dcfc(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  undefined4 uStack_1c;
  int iStack_18;
  uint uStack_14;
  
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  uVar3 = (uint)(byte)param_2[2];
  FUN_0c130d20(6,0x2cb67ac0,0x2cd06734,*param_2,param_2[1],uVar3);
  if (param_1 != 0) {
    if (*param_2 == '1') {
      xcE(param_2,0x2cb62748,&uStack_1c,&iStack_18,&uStack_14);
      uVar4 = (uStack_14 | iStack_18 << 8) & 0xffff;
      cVar2 = (char)uStack_1c;
    }
    else {
      uVar4 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
      cVar2 = *param_2;
    }
    FUN_0c130d20(6,0x2cb67b3c,0x2cd06734,cVar2,uVar4,uVar3);
    uVar3 = 0xa8c;
    if (uVar4 < 0xa8d) {
      uVar3 = uVar4;
    }
    if (uVar3 < 0x898) {
      uVar3 = 0x898;
    }
    *(uint *)(param_1 + 0x430) = uVar3;
    (**(code **)(*(int *)(param_1 + 0x574) + 0x54))(param_1,1);
    return 0;
  }
  iVar1 = FUN_0c124180(0x2cb67af4,0x348,0);
  *(char **)(unaff_r6 + 0x70) = param_2;
  uVar3 = (uint)*(byte *)(iVar1 + 0xb);
  iVar1 = (**(code **)(*(int *)(uVar3 + 0x574) + 0xc4))();
  if (iVar1 != 0) {
    if (*(char *)(uVar3 + 0x470) != '\x02') goto LAB_0c33ddc6;
    iVar1 = FUN_0c33d698(uVar3);
  }
  if (*(char *)(uVar3 + 0x470) == '\x02') {
    return iVar1;
  }
LAB_0c33ddc6:
  iVar1 = (**(code **)(*(int *)(uVar3 + 0x574) + 0x50))(uVar3,0);
  return iVar1;
}


