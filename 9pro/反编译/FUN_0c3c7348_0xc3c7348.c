// FUN_0c3c7348 @ 0xc3c7348  (thumb)

uint FUN_0c3c7348(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = 0;
  iVar5 = iRam200a1dd0;
  uVar4 = (uint)uRam200a1ddc;
  if (param_2 <= uRam200a1ddc) {
    uVar4 = param_2;
  }
  for (; (iVar5 != 0 && (uVar2 < uVar4)); uVar2 = uVar2 + uVar3 & 0xffff) {
    uVar3 = (uint)**(ushort **)(iVar5 + 0x2c);
    iVar1 = uVar3 + uVar2;
    if ((int)uVar4 <= iVar1) {
      uVar3 = uVar4 - uVar2 & 0xffff;
    }
    func_0x0c4349f0(param_1 + uVar2 * 4,*(ushort **)(iVar5 + 0x2c) + 4,uVar3 << 2,iVar1,param_4);
    iVar5 = *(int *)(iVar5 + 4);
  }
  return uVar2;
}


