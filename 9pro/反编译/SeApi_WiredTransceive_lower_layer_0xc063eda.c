// SeApi_WiredTransceive_lower_layer @ 0xc063eda  (thumb)

bool SeApi_WiredTransceive_lower_layer(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = (int)param_2 >> 0x1f;
  uVar2 = *param_1;
  uVar4 = param_1[1];
  if ((int)param_2 < 0) {
    iVar3 = (-0x80000000 - iVar1) - (uint)(param_2 != 0);
    bVar5 = SBORROW4(uVar4,iVar3) != SBORROW4(uVar4 - iVar3,(uint)(uVar2 < -param_2));
    iVar3 = (uVar4 - iVar3) - (uint)(uVar2 < -param_2);
  }
  else {
    iVar3 = 0x7fffffff - iVar1;
    bVar5 = SBORROW4(iVar3,uVar4) != SBORROW4(iVar3 - uVar4,(uint)(~param_2 < uVar2));
    iVar3 = (iVar3 - uVar4) - (uint)(~param_2 < uVar2);
  }
  bVar5 = iVar3 < 0 != bVar5;
  if (!bVar5) {
    *param_1 = param_2 + uVar2;
    param_1[1] = iVar1 + uVar4 + CARRY4(param_2,uVar2);
  }
  return bVar5;
}


