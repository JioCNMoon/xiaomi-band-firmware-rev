// FUN_0c350da0 @ 0xc350da0  (thumb)

void FUN_0c350da0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int aiStack_3c [4];
  
  uStack_48 = 0;
  uStack_44 = 0;
  iStack_40 = 0;
  styleList(&iStack_4c);
  do {
    textAlign(aiStack_3c,param_2);
    if (iStack_4c == aiStack_3c[0]) {
      FUN_0c0761d8(&uStack_48);
      return;
    }
    uVar2 = FUN_0c34f43c();
    FUN_0c0783be(&uStack_48,uVar2);
    pcVar7 = *(code **)(*param_3 + 0x24);
    iVar4 = iStack_40;
    if (-1 < uStack_48 << 0x1f) {
      iVar4 = (int)&uStack_48 + 1;
    }
    uVar2 = FUN_0c350568(*(undefined4 *)(param_1 + 0x38),iVar4);
    piVar3 = (int *)(*pcVar7)(param_3,uVar2);
    iVar4 = iStack_40;
    if (-1 < uStack_48 << 0x1f) {
      iVar4 = (int)&uStack_48 + 1;
    }
    (**(code **)(*piVar3 + 0x38))(piVar3,iVar4);
    iVar4 = iStack_40;
    if (-1 < uStack_48 << 0x1f) {
      iVar4 = (int)&uStack_48 + 1;
    }
    iVar4 = transitionTimingFunction(param_2,iVar4);
    uVar1 = *(ushort *)(iVar4 + 0xe);
    if (uVar1 == 3) {
      puVar5 = (undefined4 *)FUN_0c4916d8(0x38);
      *puVar5 = 0x2c7087b8;
      puVar5[6] = 5000;
      puVar5[7] = 0;
      puVar5[8] = 0x3f800000;
      puVar5[9] = 0xbf800000;
      puVar5[4] = 0x20000;
      *(undefined8 *)(puVar5 + 2) = 0;
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      *(undefined2 *)(puVar5 + 5) = 0;
      FUN_0c350a28(param_1,iVar4,puVar5);
      (**(code **)(*piVar3 + 0x50))(piVar3,puVar5,0);
      iVar6 = FUN_0c34f874(iVar4,0x2c6549c4);
      if (iVar6 != 0) {
        iVar4 = transitionTimingFunction(iVar4,0x2c6549c4);
LAB_0c350eae:
        FUN_0c427ca4(iVar4,aiStack_3c);
        lvx_anim_array_add(piVar3,aiStack_3c,param_4);
      }
    }
    else {
      iVar6 = trackColor();
      if ((iVar6 != 0) || ((uVar1 & 0x410) != 0)) goto LAB_0c350eae;
    }
    iStack_4c = iStack_4c + 0x20;
  } while( true );
}


