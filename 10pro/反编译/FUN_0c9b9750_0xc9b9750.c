// FUN_0c9b9750 @ 0xc9b9750  (thumb)

undefined4 FUN_0c9b9750(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_218 [512];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccaf08c,0x2cb8991c,0x2cdbc464);
  }
  else {
    iVar5 = iRam2013fe6c + 0x70;
    for (iVar4 = *(int *)(iRam2013fe6c + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar2 = func_0x0ca00a48(iVar4 + 8,param_1);
      if (iVar2 == 0) {
        bVar1 = *(byte *)(iVar4 + 0x88);
        if (bVar1 != 3) {
          func_0x0ca00c08(auStack_218,0,0x200);
          FUN_0c12a8bc(auStack_218,0x200,0x2ccae458,*(undefined4 *)((uint)bVar1 * 4 + 0x2013fe4c),param_1,
             0x2cbd33b0);
          FUN_0c9fe3bc(auStack_218);
          uVar3 = set_editing(param_2,auStack_218);
          return uVar3;
        }
        break;
      }
    }
    FUN_0c130d20(3,0x2ccaed00,0x2cb8991c,0x2cdbc464);
  }
  return 0xffffffff;
}


