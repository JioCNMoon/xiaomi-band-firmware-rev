// FUN_0c05bfe4 @ 0xc05bfe4  (thumb)

int FUN_0c05bfe4(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  byte bVar6;
  undefined8 uVar7;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte abStack_29 [5];
  
  piVar2 = param_1;
  piVar4 = param_3;
  if (param_1 == (int *)0x0) {
    piVar4 = param_1;
    piVar2 = (int *)FUN_0c064b8a(0x2c5dd105,0x1031,0);
  }
  FUN_0c06b0e8(4,0x2c5de3a2,*piVar2,piVar4);
  if (*param_1 == 1) {
    piVar2 = param_1;
    if ((int *)(uint)*(byte *)((int)param_1 + 0x59) != param_3) {
      iVar3 = FUN_0c05b9f0(param_1,param_3);
      if (iVar3 < 0) {
        FUN_0c06b0e8(3,0x2c5de3d8,iVar3);
        return iVar3;
      }
      *(char *)((int)param_1 + 0x59) = (char)param_3;
      goto LAB_0c05c03c;
    }
  }
  else {
    if (*param_1 != 3) {
      return -0x16;
    }
    piVar2 = param_1 + -0x1a;
    if ((int *)(uint)*(byte *)((int)param_1 + 0x59) != param_3) {
      piVar4 = param_1 + 10;
      if (param_3 == (int *)0x0) {
        gattc_discover_timeout(piVar2,0x10021,1,&bStack_2b);
        gattc_discover_timeout(piVar2,0x1001f,1,&bStack_2c);
        bVar1 = bStack_2c & 3;
        bVar6 = bStack_2c & 3;
        if (bVar6 == 2) {
          __len(piVar2);
        }
        gattc_discover_timeout(piVar2,2,1,&bStack_2a);
        if (bVar1 == 0 && (bStack_2a & 1) == 0) {
          gattc_discover_timeout(piVar2,0x10020,1,abStack_29);
          uVar5 = notification_outdated(abStack_29[0] & 0xf,extraout_r1,1);
          bStack_2a = bStack_2a | 1;
          FUN_0c057d80(piVar2,2);
          FUN_0c06e82c(uVar5);
        }
        gattc_discover_timeout(piVar2,0x1001f,1,&bStack_2c);
        bStack_2c = bStack_2c & 0xf3;
        FUN_0c057d80(piVar2,0x1001f,1,&bStack_2c);
        if (bVar6 == 2) {
          iVar3 = notification_outdated(bStack_2b & 0xf);
          FUN_0c06e82c(iVar3 << 1);
          FUN_0c057f68(piVar2);
        }
        FUN_0c4836f8(piVar2);
        FUN_0c481da0(piVar4);
      }
      else {
        FUN_0c06e82c(20000);
        gattc_discover_timeout(piVar2,0x1001f,1,&bStack_2a);
        if (((bStack_2a & 3) == 2) && (-1 < (int)((uint)bStack_2a << 0x1c))) {
          gattc_discover_timeout(piVar2,0x10021,1,abStack_29);
          uVar5 = notification_outdated(abStack_29[0] & 0xf);
          __len(piVar2);
          FUN_0c06e82c(uVar5);
        }
        gattc_discover_timeout(piVar2,0x1001f,1,&bStack_2a);
        bStack_2a = bStack_2a & 0xf3 | 0xc;
        FUN_0c057d80(piVar2,0x1001f,1,&bStack_2a);
        FUN_0c06e82c(200);
        if ((char)param_1[0x16] == '\0') {
          FUN_0c0426ac(0,piVar4,&UNK_0c0dbc75,piVar2,(uint)param_1[0x12] / 100,0);
        }
        else {
          FUN_0c481da0(piVar4);
        }
        uVar7 = FUN_0c043d90();
        *(undefined8 *)(param_1 + 0x4a) = uVar7;
      }
      *(char *)((int)param_1 + 0x59) = (char)param_3;
    }
  }
  iVar3 = 0;
LAB_0c05c03c:
  if (((*(char *)((int)piVar2 + 0x129) == '\0') && ((char)piVar2[0x16] == '\0')) &&
     ((char)piVar2[0x30] == '\0')) {
    piVar4 = *(int **)((undefined1 *)piVar2[0x4e] + 0x14);
    (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)piVar2[0x4e],2);
  }
  return iVar3;
}


