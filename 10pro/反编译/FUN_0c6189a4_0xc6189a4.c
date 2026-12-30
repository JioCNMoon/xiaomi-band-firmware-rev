// FUN_0c6189a4 @ 0xc6189a4  (thumb)

uint FUN_0c6189a4(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  uVar2 = param_3;
  uVar1 = (*(code *)*puVar4)(puVar4[1],0,param_3,param_2);
  if (uVar1 == 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x10);
    iVar3 = (uint)*(byte *)(puVar5 + 0x10) << 0x1c;
    if (iVar3 == 0) {
      FUN_0c616b98(param_1,1);
      iVar3 = param_2;
      uVar1 = (*(code *)*puVar5)(puVar5[1],0,param_3,param_2);
      uVar2 = param_3;
      if (uVar1 != 0) goto LAB_0c6189c2;
    }
    FUN_0c61230c(param_1,4);
    switch(extraout_r1) {
    case 0:
      uVar2 = uVar2 + unaff_r4;
      break;
    case 1:
      uVar2 = uVar2 - unaff_r4;
      break;
    case 2:
      uVar2 = uVar2 * unaff_r4;
      break;
    case 3:
      uVar2 = FUN_0c620b04();
      break;
    default:
      uVar2 = 0;
      break;
    case 6:
      uVar2 = FUN_0c620aac();
      break;
    case 7:
      uVar2 = uVar2 & unaff_r4;
      break;
    case 8:
      uVar2 = uVar2 | unaff_r4;
      break;
    case 9:
      uVar2 = uVar2 ^ unaff_r4;
      break;
    case 10:
      uVar2 = FUN_0c620bc4(uVar2,iVar3,unaff_r4,unaff_r5);
      break;
    case 0xb:
      uVar2 = FUN_0c620bc4(uVar2,iVar3,-unaff_r4,-unaff_r5 - (uint)(unaff_r4 != 0));
      break;
    case 0xc:
      uVar2 = -uVar2;
      break;
    case 0xd:
      uVar2 = ~uVar2;
    }
    return uVar2;
  }
LAB_0c6189c2:
  puVar4[3] = puVar4[3] + param_2;
  return uVar1;
}


