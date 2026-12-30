// FUN_0c30a884 @ 0xc30a884  (thumb)

bool FUN_0c30a884(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c7a0f64(param_1,param_2,*param_2,param_2[1]);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 3) {
    pcVar1 = (char *)ALA_DeInit(param_1,uVar2,*param_2,param_2[1]);
    return *pcVar1 == '\0';
  }
  if ((param_1 == 0) || (uVar8 = FUN_0c7a0f64(param_1,uVar2,*param_2,param_2[1]), (int)uVar8 != 7)) {
    return false;
  }
  uVar2 = ALA_DeInit(param_1,(int)((ulonglong)uVar8 >> 0x20),*param_2,param_2[1]);
  uVar3 = FUN_0c175e18();
  iVar6 = 0;
  do {
    iVar5 = FUN_0c17607c(uVar3);
    if (iVar5 <= iVar6) {
      bVar7 = true;
LAB_0c30a912:
      png_set_keep_unknown_chunks(uVar3);
      FUN_0c7a10dc(param_1,uVar2);
      return bVar7;
    }
    uVar4 = FUN_0c17609c(uVar3,iVar6);
    iVar5 = FUN_0c176a84();
    if ((iVar5 == 0) && (iVar5 = FUN_0c309bdc(uVar4,param_3), iVar5 == 0)) {
      FUN_0c309520(3,0x2cb5ad14,0x2cb5adec,0xd9,0x2cb5ae04);
      bVar7 = false;
      goto LAB_0c30a912;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


