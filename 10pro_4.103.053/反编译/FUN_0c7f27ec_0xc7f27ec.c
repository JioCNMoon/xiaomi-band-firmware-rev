// FUN_0c7f27ec @ 0xc7f27ec  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c7f27ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  
  iVar5 = *param_5;
  uVar11 = param_4;
  FUN_0ca4ef40(6,0,0x2cca6890,0x2cca65c0,0x2cde9480);
  if (0 < *param_5) {
    iVar7 = 0;
LAB_0c7f2852:
    do {
      iVar3 = param_5[1] + iVar7 * 0x20;
      uVar2 = *(undefined4 *)(iVar3 + 8);
      uVar4 = *(undefined4 *)(iVar3 + 4);
      FUN_0ca4ef40(6,0,0x2cca68b0,0x2cca65c0,0x2cde9480,uVar4,uVar2,uVar11,iVar5);
      iVar8 = iVar7 * 0x20;
      iVar3 = param_5[1] + iVar8;
      cVar1 = *(char *)(iVar3 + 0x10);
      if (cVar1 == '\x01') {
        uVar6 = (uint)*(byte *)(iVar3 + 0x18);
        uVar4 = 0x2cca68d0;
LAB_0c7f28fe:
        FUN_0ca4ef40(6,0,uVar4,0x2cca65c0,0x2cde9480,uVar6,uVar2,uVar11,iVar5);
        iVar3 = param_5[1] + iVar8;
      }
      else if (cVar1 == '\x02') {
        uVar10 = FUN_0ca9de14(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
        uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
        FUN_0ca4ef40(6,0,0x2cca68ec,0x2cca65c0,0x2cde9480,uVar4,uVar10,iVar5);
        iVar3 = param_5[1] + iVar8;
      }
      else if (cVar1 == '\x03') {
        uVar6 = *(uint *)(iVar3 + 0x18);
        uVar4 = 0x2cc4e764;
        goto LAB_0c7f28fe;
      }
      iVar9 = *(int *)(iVar3 + 4);
      iVar3 = FUN_0c925c80();
      if (iVar9 == *(int *)(iVar3 + 0x80)) {
        iVar9 = *(int *)(param_5[1] + iVar8 + 8);
        iVar3 = FUN_0c925c80();
        if (iVar9 == *(int *)(iVar3 + 0x8c)) {
          uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_5[1] + iVar8 + 0x18));
          FUN_0c90099c(4,uStack_30,puStack_2c);
        }
        else {
          iVar9 = *(int *)(param_5[1] + iVar8 + 8);
          iVar3 = FUN_0c925c80();
          if (iVar9 == *(int *)(iVar3 + 0x90)) {
            iVar7 = iVar7 + 1;
            FUN_0c8f3088(*(undefined1 *)(param_5[1] + iVar8 + 0x18));
            if (*param_5 <= iVar7) break;
            goto LAB_0c7f2852;
          }
        }
      }
      else {
        iVar9 = *(int *)(param_5[1] + iVar8 + 4);
        iVar3 = FUN_0c925c80();
        if ((iVar9 == *(int *)(iVar3 + 0x98)) &&
           (iVar9 = *(int *)(param_5[1] + iVar8 + 8), iVar3 = FUN_0c925c80(),
           iVar9 == *(int *)(iVar3 + 0xac))) {
          if (*(char *)(param_5[1] + iVar8 + 0x18) == '\0') {
            FUN_0c8fb754(1);
          }
          else {
            FUN_0c8fb754(0);
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *param_5);
  }
  puStack_2c = auStack_34;
  uStack_30 = 0;
  (**(code **)(iRam20113d40 + 4))(param_1,*(code **)(iRam20113d40 + 4),param_3,param_4,&uStack_30);
  return;
}


