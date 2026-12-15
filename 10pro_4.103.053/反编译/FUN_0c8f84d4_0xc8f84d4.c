// FUN_0c8f84d4 @ 0xc8f84d4  (thumb)

undefined4 FUN_0c8f84d4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = iRam20118c08;
  if (iRam20118c08 != 0) {
    iVar2 = ps_record_2(1);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)ps_record_2(1,0x4a4);
      *puVar3 = *(undefined4 *)(iVar1 + 8);
      puVar3[1] = iVar1;
      puVar3[3] = -(uint)(param_2 == 0);
      *(undefined1 *)(puVar3 + 2) = 0x3f;
      puVar3[4] = 0;
      param_2 = 0;
    }
    else {
      func_0x0c595e30(iVar2,param_1,param_2);
      puVar3 = (undefined4 *)ps_record_2(1,0x4a4);
      iVar1 = iRam20118c08;
      uVar4 = *(undefined4 *)(iRam20118c08 + 8);
      puVar3[3] = -(uint)(param_2 == 0);
      *puVar3 = uVar4;
      puVar3[1] = iVar1;
      *(undefined1 *)(puVar3 + 2) = 0x3f;
      puVar3[4] = iVar2;
    }
    puVar3[5] = param_2;
    FUN_0c281174(0x20118b90);
    return 0;
  }
  return 1;
}


