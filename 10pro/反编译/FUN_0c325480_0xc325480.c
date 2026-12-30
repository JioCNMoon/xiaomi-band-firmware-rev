// FUN_0c325480 @ 0xc325480  (thumb)

void FUN_0c325480(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_stack_ffffff70;
  undefined4 uVar8;
  undefined8 uVar7;
  int aiStack_68 [5];
  undefined1 auStack_54 [48];
  
  iVar1 = iRam201056d8;
  if ((iRam201056d8 != 0) && (*(int *)(iRam201056d8 + 0xc) != 0)) {
    iVar2 = FUN_0c326cac();
    if (iVar2 != 0) {
      uVar5 = FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x4c));
      uVar6 = FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x48));
      in_stack_ffffff70 = *(undefined8 *)(iVar1 + 0x40);
      FUN_0c130d20(1,0x2cb609b8,0x2cb7af00);
      FUN_0c326f50(uRam201056d4,iVar1 + 0x38);
      *(int *)(iVar1 + 0x1364) = *(int *)(iVar1 + 0x1364) + 1;
      (**(code **)(iVar1 + 8))
                (*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x38,0x48,0x31,in_stack_ffffff70,uVar6,uVar5);
      FUN_0c326cd0();
      if (iRam20105650 == 0) {
        FUN_0c141fe0(0,aiStack_68);
        FUN_0c134a70(aiStack_68,auStack_54);
        iRam20105650 = aiStack_68[0];
        FUN_0c130d20(1,0x2cb609dc,0x2cb7af00);
        FUN_0c130d20(1,0x2cb609fc,0x2cb7af00,iRam20105650 - iRam2010564c);
      }
    }
    iVar2 = FUN_0c326ce8();
    if (iVar2 == 0) {
      iVar2 = FUN_0c326d1c();
    }
    else {
      in_stack_ffffff70 = *(undefined8 *)(iVar1 + 0x98);
      FUN_0c130d20(7,0x2cb60a1c,*(undefined4 *)(iVar1 + 0x8c),*(undefined4 *)(iVar1 + 0x90),
                   *(undefined4 *)(iVar1 + 0x98),*(undefined4 *)(iVar1 + 0x9c),
                   *(undefined4 *)(iVar1 + 0xa0),*(undefined4 *)(iVar1 + 0xa4),
                   *(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xc4),
                   *(undefined4 *)(iVar1 + 0xd4));
      FUN_0c327200(uRam201056d4,iVar1 + 0x80);
      (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x80,0x58,0x32);
      FUN_0c326d00();
      iVar2 = FUN_0c326d1c();
    }
    if (iVar2 != 0) {
      if (0 < *(int *)(iVar1 + 0x1360)) {
        iVar3 = 0;
        iVar2 = iVar1 + 0xd8;
        do {
          uVar8 = (undefined4)((ulonglong)in_stack_ffffff70 >> 0x20);
          uVar5 = FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x3c));
          uVar4 = *(undefined4 *)(iVar2 + 8);
          uVar6 = FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x24));
          uVar7 = CONCAT44(uVar8,*(undefined4 *)(iVar2 + 4));
          FUN_0c130d20(7,0x2cb60ab0,iVar3,uVar4,*(undefined4 *)(iVar2 + 4));
          (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar2,0x58,0x33,uVar7,uVar6,uVar5);
          in_stack_ffffff70 = *(undefined8 *)(iVar1 + 0x1210);
          FUN_0c130d20(7,0x2cb60b00,*(undefined4 *)(iVar1 + 0x1208),*(undefined4 *)(iVar1 + 0x120c),
                       in_stack_ffffff70,*(undefined4 *)(iVar1 + 0x121c));
          (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x1208,0x30,0x34);
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x58;
        } while (iVar3 < *(int *)(iVar1 + 0x1360));
      }
      *(undefined4 *)(iVar1 + 0x1360) = 0;
      FUN_0c326d34();
    }
    return;
  }
  FUN_0c130d20(7,0x2cb6099c,0x2cd05758,0x5a0);
  return;
}


