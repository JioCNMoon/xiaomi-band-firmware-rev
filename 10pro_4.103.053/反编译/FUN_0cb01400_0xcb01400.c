// FUN_0cb01400 @ 0xcb01400  (thumb)

void FUN_0cb01400(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  iVar2 = iRam201406f8;
  uVar4 = *(uint *)(iRam201406f8 + 0x40a);
  fVar3 = (float)FUN_0ca9dc2c(param_1 - uVar4,
                              (param_2 - *(int *)(iRam201406f8 + 0x40e)) - (uint)(param_1 < uVar4),
                              *(int *)(iRam201406f8 + 0x40e),uVar4,param_1,param_2,param_3,param_4);
  if ((fVar3 != 6e+07 && fVar3 < 6e+07 == NAN(fVar3)) && (2 < *(byte *)(iVar2 + 0x400))) {
    if (pcRam201406f0 != (code *)0x0) {
      (*pcRam201406f0)(*(undefined4 *)(iVar2 + 0x402),*(undefined4 *)(iVar2 + 0x406),
                       *(undefined4 *)(iVar2 + 0x40a),*(undefined4 *)(iVar2 + 0x40e),
                       *(undefined4 *)(iVar2 + 0x424));
    }
    iVar2 = iRam201406f8;
    puVar1 = (undefined4 *)(iRam201406f8 + 0x40a);
    *(undefined1 *)(iRam201406f8 + 0x400) = 0;
    FUN_0c561638(2,0x2ce1afbf,0x2ce1afac,*(undefined4 *)(iVar2 + 0x406),
                 *(undefined4 *)(iVar2 + 0x402),*(undefined4 *)(iVar2 + 0x406),*puVar1,
                 *(undefined4 *)(iVar2 + 0x40e));
  }
  return;
}


