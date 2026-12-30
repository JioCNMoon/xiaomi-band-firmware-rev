// FUN_0c24a15c @ 0xc24a15c  (thumb)

byte * FUN_0c24a15c(int param_1,int *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_68;
  undefined4 uStack_67;
  undefined4 uStack_63;
  undefined2 uStack_5f;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  
  pbVar4 = (byte *)0x0;
  iStack_7c = 0;
  if (param_2 == (int *)0x0) {
    return (byte *)0x0;
  }
  if (param_3 == (byte *)0x0) {
    pbVar4 = (byte *)0x0;
    if (((param_2[5] & 2U) != 0) ||
       (pbVar4 = (byte *)param_2[4], param_3 = pbVar4, pbVar4 == (byte *)0x0)) goto LAB_0c24a1a4;
  }
  else if ((param_2[5] & 2U) != 0) goto LAB_0c24a1a4;
  pbVar4 = (byte *)(uint)*param_3;
  if (pbVar4 != (byte *)0x0) {
    pbVar1 = (byte *)FUN_0c2422ec(param_1,param_3,&uStack_80,&iStack_7c);
    pbVar4 = pbVar1;
    if (pbVar1 == (byte *)0x0) {
      FUN_0c12b54c(0x2cb42ce0,1,0x6f,uStack_80);
      piVar6 = (int *)*param_2;
      while (piVar6 != (int *)0x0) {
        while( true ) {
          uVar2 = uStack_80;
          iVar5 = *piVar6;
          piVar6 = (int *)piVar6[2];
          if (*(int *)(iVar5 + 0x18) == 0x7fffffff && *(int *)(iVar5 + 0x1c) == 0) break;
          pbVar4 = (byte *)FUN_0c25a1e8(*(int *)(iVar5 + 0x18),*(int *)(iVar5 + 0x1c),&uStack_54);
          if (pbVar4 != (byte *)0x0) {
            FUN_0c12aea0(uStack_80,0x2cb42d50);
            goto LAB_0c24a36c;
          }
          uVar3 = 0x2cb31d9c;
          if (*(char *)(iVar5 + 0x10) != '\0') {
            uVar3 = 0x2cb9e350;
          }
          FUN_0c254ea8(uVar2,0x2cb42d50,uVar3,*(undefined4 *)(iVar5 + 0xc),iStack_40 + 0x76c,
                       iStack_44 + 1,uStack_48,uStack_4c,uStack_50,uStack_54);
          if (piVar6 == (int *)0x0) goto LAB_0c24a318;
        }
        uVar2 = 0x2cb31d9c;
        if (*(char *)(iVar5 + 0x10) != '\0') {
          uVar2 = 0x2cb9e350;
        }
        FUN_0c254ea8(uStack_80,0x2cb42d74,uVar2,*(undefined4 *)(iVar5 + 0xc),0x2cb42cd4);
      }
LAB_0c24a318:
      FUN_0c12aea0(uStack_80);
      pbVar4 = pbVar1;
      if ((iStack_7c != 0) && (iVar5 = FUN_0c25bef8(iStack_7c,param_3), iVar5 != 0)) {
        pbVar4 = (byte *)0x17;
LAB_0c24a36c:
        if (iStack_7c != 0) {
          FUN_0c112444();
        }
      }
    }
    (*pcRam200c9aec)(iStack_7c);
  }
LAB_0c24a1a4:
  if (*(int *)(param_1 + 0x1b8) != 0) {
    iStack_74 = param_2[3];
    param_2 = (int *)*param_2;
    iStack_78 = 0;
    if (param_2 != (int *)0x0) {
      while( true ) {
        iVar5 = *param_2;
        param_2 = (int *)param_2[2];
        uStack_70 = *(undefined4 *)(iVar5 + 0xc);
        uStack_6c = func_0x0c4c85b0();
        bStack_68 = bStack_68 & 0xfe | *(byte *)(iVar5 + 0x10) & 1;
        if (*(int *)(iVar5 + 0x18) == 0x7fffffff && *(int *)(iVar5 + 0x1c) == 0) {
          uStack_67 = uRam2cb42cd4;
          uStack_63 = uRam2cb42cd8;
          uStack_5f = uRam2cb42cdc;
        }
        else {
          pbVar4 = (byte *)FUN_0c25a1e8(*(int *)(iVar5 + 0x18),*(int *)(iVar5 + 0x1c),&uStack_54);
          if (pbVar4 != (byte *)0x0) {
            return pbVar4;
          }
          wakeup_next_send(&uStack_67,0x12,0x2cb42d80,iStack_40 + 0x76c,iStack_44 + 1,uStack_48,
                           uStack_4c,uStack_50,uStack_54);
        }
        iVar5 = (**(code **)(param_1 + 0x1b8))
                          (param_1,&uStack_70,&iStack_78,*(undefined4 *)(param_1 + 0x1bc));
        if (iVar5 == 2) break;
        if ((iVar5 != 0) || (iStack_78 = iStack_78 + 1, param_2 == (int *)0x0)) {
          return (byte *)0x0;
        }
      }
      return (byte *)0x2b;
    }
  }
  return pbVar4;
}


