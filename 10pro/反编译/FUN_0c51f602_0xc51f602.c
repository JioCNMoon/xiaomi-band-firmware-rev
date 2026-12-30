// FUN_0c51f602 @ 0xc51f602  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c51f602(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  
  *(undefined4 *)(param_2 + 0x20) = param_1;
  *(undefined4 *)(param_2 + 0x18) = unaff_r4;
  iVar4 = *param_5;
  FUN_0c130d20(6,0x2cbc6264,0x2cbc5fe8,0x2cd2d990,param_3,param_4,iVar4);
  if (0 < *param_5) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = param_5[1] + iVar5 * 0x20;
        uVar2 = *(undefined4 *)(iVar3 + 8);
        FUN_0c130d20(6,0x2cbc6284,0x2cbc5fe8,0x2cd2d990,*(undefined4 *)(iVar3 + 4),uVar2,iVar4);
        iVar6 = iVar5 * 0x20;
        iVar3 = param_5[1] + iVar6;
        cVar1 = *(char *)(iVar3 + 0x10);
        if (cVar1 == '\x01') {
          FUN_0c130d20(6,0x2cbc62a4,0x2cbc5fe8,0x2cd2d990,*(undefined1 *)(iVar3 + 0x18),uVar2,iVar4)
          ;
          iVar3 = param_5[1] + iVar6;
        }
        else if (cVar1 == '\x02') {
          uVar8 = _fusion_center_update_device
                            (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
          FUN_0c130d20(6,0x2cbc62c0,0x2cbc5fe8,0x2cd2d990,uVar8,iVar4);
          iVar3 = param_5[1] + iVar6;
        }
        else if (cVar1 == '\x03') {
          FUN_0c130d20(6,0x2cbc62e0,0x2cbc5fe8,0x2cd2d990,*(undefined4 *)(iVar3 + 0x18),uVar2,iVar4)
          ;
          iVar3 = param_5[1] + iVar6;
        }
        iVar7 = *(int *)(iVar3 + 4);
        iVar3 = FUN_0c603830();
        if (iVar7 == *(int *)(iVar3 + 0x80)) break;
        iVar7 = *(int *)(param_5[1] + iVar6 + 4);
        iVar3 = FUN_0c603830();
        if ((iVar7 == *(int *)(iVar3 + 0x98)) &&
           (iVar7 = *(int *)(param_5[1] + iVar6 + 8), iVar3 = FUN_0c603830(),
           iVar7 == *(int *)(iVar3 + 0xac))) {
          if (*(char *)(param_5[1] + iVar6 + 0x18) == '\0') {
            FUN_0c9e0c9c(1);
          }
          else {
            FUN_0c9e0c9c(0);
          }
        }
LAB_0c51f668:
        iVar5 = iVar5 + 1;
        if (*param_5 <= iVar5) goto LAB_0c51f6ee;
      }
      iVar7 = *(int *)(param_5[1] + iVar6 + 8);
      iVar3 = FUN_0c603830();
      if (iVar7 == *(int *)(iVar3 + 0x8c)) {
        uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_5[1] + iVar6 + 0x18));
        scrollbar_invalidate(4,uStack_30,puStack_2c);
        goto LAB_0c51f668;
      }
      iVar7 = *(int *)(param_5[1] + iVar6 + 8);
      iVar3 = FUN_0c603830();
      if (iVar7 != *(int *)(iVar3 + 0x90)) goto LAB_0c51f668;
      iVar5 = iVar5 + 1;
      FUN_0c9dcf34(*(undefined1 *)(param_5[1] + iVar6 + 0x18));
    } while (iVar5 < *param_5);
  }
LAB_0c51f6ee:
  puStack_2c = auStack_34;
  uStack_30 = 0;
  (**(code **)(iRam20118cb8 + 4))(param_1,*(code **)(iRam20118cb8 + 4),param_3,param_4,&uStack_30);
  return;
}


