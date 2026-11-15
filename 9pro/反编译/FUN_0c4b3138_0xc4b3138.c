//  @ 0xc4b3138  (thumb)

void FUN_0c4b3138(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  iVar2 = iRam200ec1e8;
  uVar4 = *(uint *)(iRam200ec1e8 + 0x40a);
  fVar3 = (float)func_0x0c4868f8(param_1 - uVar4,
                                 (param_2 - *(int *)(iRam200ec1e8 + 0x40e)) -
                                 (uint)(param_1 < uVar4),*(int *)(iRam200ec1e8 + 0x40e),uVar4,
                                 param_1,param_2,param_3,param_4);
  if ((fVar3 != 6e+07 && fVar3 < 6e+07 == NAN(fVar3)) && (2 < *(byte *)(iVar2 + 0x400))) {
    if (pcRam200ec1ec != (code *)0x0) {
      (*pcRam200ec1ec)(*(undefined4 *)(iVar2 + 0x402),*(undefined4 *)(iVar2 + 0x406),
                       *(undefined4 *)(iVar2 + 0x40a),*(undefined4 *)(iVar2 + 0x40e),
                       *(undefined4 *)(iVar2 + 0x424));
    }
    iVar2 = iRam200ec1e8;
    puVar1 = (undefined4 *)(iRam200ec1e8 + 0x40a);
    *(undefined1 *)(iRam200ec1e8 + 0x400) = 0;
    func_0x0c18b3e0(2,0x2c75e40c,0x2c7adc9c,*(undefined4 *)(iVar2 + 0x406),
                    *(undefined4 *)(iVar2 + 0x402),*(undefined4 *)(iVar2 + 0x406),*puVar1,
                    *(undefined4 *)(iVar2 + 0x40e));
  }
  return;
}


