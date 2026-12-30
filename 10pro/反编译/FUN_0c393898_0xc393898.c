// FUN_0c393898 @ 0xc393898  (thumb)

void FUN_0c393898(int *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *(int *)(*param_1 + -0x10);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar1 = (int)param_1 + iVar2;
  *(undefined2 *)(iVar1 + 0x5b2) = 0x100;
  *(undefined4 *)(iVar1 + 0x594) = uStack_30;
  *(undefined1 *)(iVar1 + 0x5b4) = 2;
  FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1 + 0x30);
  uVar3 = FUN_0c110524(*(undefined4 *)
                        (*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1 + 0x34),extraout_r1
                       ,0,0,2);
  *(undefined8 *)(iVar1 + 0x5c0) = uVar3;
  FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1 + 0x30,iVar1 + 0x594,0x26);
  FUN_0c393694(iVar1,param_2);
  return;
}


