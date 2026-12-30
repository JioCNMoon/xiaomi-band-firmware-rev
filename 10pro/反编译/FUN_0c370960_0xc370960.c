// FUN_0c370960 @ 0xc370960  (thumb)

byte * FUN_0c370960(byte *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c8980(param_1 + 4,0,0x24);
  bVar3 = *(byte *)(param_2 + 4);
  if (bVar3 != 0) {
    iVar5 = 0;
    iVar6 = param_2;
    do {
      iVar7 = param_2 + iVar5 * 8;
      switch(*(undefined1 *)(iVar7 + 8)) {
      case 0:
      case 1:
        iVar4 = 0;
        break;
      default:
        FUN_0c130d20(3,0x2cb71bf4,0x2cb71b50);
        goto code_r0x0c3709b4;
      case 0x10:
      case 0x15:
        iVar4 = 1;
        break;
      case 0x11:
      case 0x12:
        iVar4 = 2;
      }
      uVar1 = *(undefined4 *)(iVar6 + 8);
      uVar2 = *(undefined4 *)(iVar6 + 0xc);
      param_1[iVar4 * 0xc + 4] = 1;
      *(undefined4 *)(param_1 + iVar4 * 0xc + 8) = uVar1;
      *(undefined4 *)(param_1 + iVar4 * 0xc + 0xc) = uVar2;
      FUN_0c130d20(6,0x2cb71c04,0x2cb71b50,iVar4,*(undefined1 *)(iVar7 + 8),
                   *(undefined2 *)(param_2 + iVar5 * 8 + 9),*(undefined2 *)(iVar6 + 0xc));
code_r0x0c3709b4:
      iVar6 = iVar6 + 8;
      bVar3 = *(byte *)(param_2 + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)bVar3);
  }
  *param_1 = bVar3;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(1,&uStack_38);
  *(undefined4 *)(param_1 + 0x28) = uStack_38;
  return param_1;
}


