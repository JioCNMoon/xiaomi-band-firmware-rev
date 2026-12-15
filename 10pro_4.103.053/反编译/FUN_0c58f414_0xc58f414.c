// FUN_0c58f414 @ 0xc58f414  (thumb)

int FUN_0c58f414(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *unaff_r9;
  char cVar7;
  
  piVar6 = param_1 + 1;
  iVar1 = FUN_0c556ae4(piVar6,param_2,0x407,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35a3c,0x2cc30ae0,0x2ccde7bc,uVar4,*puVar3);
    return iVar1;
  }
  pcVar5 = *(code **)(*param_1 + 0x38);
  cVar7 = pcVar5 == (code *)0xc58e939;
  while( true ) {
    if (cVar7 == '\0') {
      (*pcVar5)(param_1);
      return iVar1;
    }
    if (*(ushort *)(param_1 + 0x23) < 0x11) break;
    cVar7 = '\0';
    FUN_0ca3dfe4(0x2cc35984,0xd5,0);
    piVar6 = (int *)unaff_r9[-3];
    param_1 = (int *)unaff_r9[-4];
    unaff_r9 = unaff_r9 + -5;
    pcVar5 = (code *)*unaff_r9;
  }
  uVar2 = FUN_0c556cc4(piVar6,(int)param_1 + 0x8e);
  if (uVar2 == *(ushort *)(param_1 + 0x23)) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc359cc,0x2cc30ae0,0x2ccde7bc);
  return iVar1;
}


