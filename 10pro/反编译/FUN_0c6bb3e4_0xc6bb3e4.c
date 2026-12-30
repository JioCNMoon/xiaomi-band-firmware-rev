// FUN_0c6bb3e4 @ 0xc6bb3e4  (thumb)

void FUN_0c6bb3e4(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  iVar2 = iRam2012cb0c;
  uVar4 = *(uint *)(iRam2012cb0c + 0x40a);
  fVar3 = (float)FUN_0c67e6cc(param_1 - uVar4,
                              (param_2 - *(int *)(iRam2012cb0c + 0x40e)) - (uint)(param_1 < uVar4),
                              *(int *)(iRam2012cb0c + 0x40e),uVar4,param_1,param_2,param_3,param_4);
  if ((fVar3 != 6e+07 && fVar3 < 6e+07 == NAN(fVar3)) && (2 < *(byte *)(iVar2 + 0x400))) {
    if (pcRam2012cb04 != (code *)0x0) {
      (*pcRam2012cb04)(*(undefined4 *)(iVar2 + 0x402),*(undefined4 *)(iVar2 + 0x406),
                       *(undefined4 *)(iVar2 + 0x40a),*(undefined4 *)(iVar2 + 0x40e),
                       *(undefined4 *)(iVar2 + 0x424));
    }
    iVar2 = iRam2012cb0c;
    puVar1 = (undefined4 *)(iRam2012cb0c + 0x40a);
    *(undefined1 *)(iRam2012cb0c + 0x400) = 0;
    FUN_0c36f218(2,0x2ccd1e02,0x2ccd1def,*(undefined4 *)(iVar2 + 0x406),
                 *(undefined4 *)(iVar2 + 0x402),*(undefined4 *)(iVar2 + 0x406),*puVar1,
                 *(undefined4 *)(iVar2 + 0x40e));
  }
  return;
}


