// FUN_0c233d58 @ 0xc233d58  (thumb)

byte * FUN_0c233d58(undefined4 param_1,undefined4 *param_2,byte *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_5c;
  int iStack_58;
  undefined1 auStack_54 [48];
  
  iStack_58 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return (byte *)0x0;
  }
  if (param_3 == (byte *)0x0) {
    param_3 = (byte *)0x0;
    if (((param_2[5] & 4) != 0) || (param_3 = (byte *)*param_2, param_3 == (byte *)0x0)) {
      return param_3;
    }
  }
  else if ((param_2[5] & 4) != 0) {
    return (byte *)0x0;
  }
  pbVar3 = (byte *)(uint)*param_3;
  if (pbVar3 != (byte *)0x0) {
    pbVar3 = (byte *)FUN_0c2422ec(param_1,param_3,&uStack_5c,&iStack_58);
    if (pbVar3 == (byte *)0x0) {
      FUN_0c12b54c(0x2cb40440,1,0x75,uStack_5c);
      piVar5 = (int *)param_2[1];
      uVar1 = uStack_5c;
      while (piVar5 != (int *)0x0) {
        iVar4 = *piVar5;
        piVar5 = (int *)piVar5[2];
        uStack_5c = uVar1;
        pbVar2 = (byte *)FUN_0c25a1e8(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                                      auStack_54);
        if (pbVar2 != (byte *)0x0) {
          FUN_0c12aea0(uStack_5c);
          pbVar3 = pbVar2;
          goto LAB_0c233e92;
        }
        FUN_0c254ea8(uVar1,0x2cb404b8);
        uVar1 = uStack_5c;
      }
      FUN_0c12aea0(uVar1);
      if ((iStack_58 != 0) && (iVar4 = FUN_0c25bef8(iStack_58,param_3), iVar4 != 0)) {
        pbVar3 = (byte *)0x17;
LAB_0c233e92:
        if (iStack_58 != 0) {
          FUN_0c112444();
        }
      }
    }
    (*pcRam200c9aec)(iStack_58);
  }
  return pbVar3;
}


