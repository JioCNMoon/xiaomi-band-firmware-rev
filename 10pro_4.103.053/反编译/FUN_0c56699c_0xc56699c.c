// FUN_0c56699c @ 0xc56699c  (thumb)

byte * FUN_0c56699c(byte *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c596e18(param_1 + 4,0,0x24);
  bVar4 = *(byte *)(param_2 + 4);
  if (bVar4 != 0) {
    iVar5 = 0;
    iVar6 = param_2;
    do {
      iVar7 = param_2 + iVar5 * 8;
      uVar1 = *(undefined1 *)(iVar7 + 8);
      switch(uVar1) {
      case 0:
      case 1:
        iVar8 = 0;
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cc30b84,0x2cc30ae0,uVar1);
        goto LAB_0c5669f6;
      case 0x10:
      case 0x15:
        iVar8 = 1;
        break;
      case 0x11:
      case 0x12:
        iVar8 = 2;
      }
      uVar2 = *(undefined4 *)(iVar6 + 8);
      uVar3 = *(undefined4 *)(iVar6 + 0xc);
      param_1[iVar8 * 0xc + 4] = 1;
      *(undefined4 *)(param_1 + iVar8 * 0xc + 8) = uVar2;
      *(undefined4 *)(param_1 + iVar8 * 0xc + 0xc) = uVar3;
      FUN_0ca4ef40(6,0,0x2cc30b94,0x2cc30ae0,iVar8,*(undefined1 *)(iVar7 + 8),
                   *(undefined2 *)(iVar5 * 8 + param_2 + 9),*(undefined2 *)(iVar6 + 0xc));
LAB_0c5669f6:
      iVar6 = iVar6 + 8;
      bVar4 = *(byte *)(param_2 + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)bVar4);
  }
  *param_1 = bVar4;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  *(undefined4 *)(param_1 + 0x28) = uStack_38;
  return param_1;
}


