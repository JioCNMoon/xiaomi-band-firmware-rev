// FUN_0c9f3dbc @ 0xc9f3dbc  (thumb)

code * FUN_0c9f3dbc(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,
                   undefined4 param_5,undefined4 param_6,uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  code *unaff_r5;
  code *pcVar5;
  code *unaff_r8;
  int unaff_r9;
  bool bVar6;
  undefined1 *puVar7;
  
  if (param_1 < 2) {
    uVar1 = FUN_0c9f3fd4();
    pcVar5 = *(code **)(*(int *)(param_1 * 0x100 + 0x200ee3b0) + 0xc);
    if (pcVar5 != (code *)0x0) {
      pcVar5 = (code *)(*pcVar5)(param_1);
    }
    FUN_0c9f3ffc(param_1,uVar1);
    return pcVar5;
  }
  FUN_0ca3dfe4(0x2ccf7730,0x4d,0,param_4,param_4);
  do {
    iVar3 = *(int *)(param_4 + 0x68);
    do {
      FUN_0ca46938();
      puVar7 = (undefined1 *)register0x00000054;
      iVar2 = FUN_0ca1f7a0();
      unaff_r4 = (int *)*unaff_r4;
      unaff_r8 = unaff_r8 + iVar2;
      if ((unaff_r4 == (int *)0x0) || (unaff_r5 <= unaff_r8)) {
        FUN_0c9f3ffc(*(undefined4 *)(unaff_r9 + 0x84),iVar3);
        uVar4 = *(uint *)(puVar7 + 8);
        *(code **)(puVar7 + 8) = unaff_r8 + uVar4;
        *(uint *)(puVar7 + 0xc) = *(int *)(puVar7 + 0xc) + (uint)CARRY4(uVar4,(uint)unaff_r8);
        return unaff_r8;
      }
      iVar3 = unaff_r4[-10];
      param_4 = (int)(unaff_r4 + -0x24);
      unaff_r5 = unaff_r5 + -iVar2;
      unaff_r9 = unaff_r4[6];
    } while (iVar3 == 0);
    FUN_0ca61c8c(&param_7);
    iVar3 = param_7 - unaff_r4[2];
    iVar2 = (param_8 - unaff_r4[3]) - (uint)(param_7 < (uint)unaff_r4[2]);
    if (param_9 < unaff_r4[4]) {
      bVar6 = iVar3 == 0;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 - (uint)bVar6;
    }
    if (iVar2 < 0) {
      iVar3 = 0;
    }
    unaff_r9 = iVar3 + unaff_r9;
  } while( true );
}


