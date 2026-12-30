// FUN_0c6b4960 @ 0xc6b4960  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b4a00 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6b4960(float *param_1,undefined4 *param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  float fVar6;
  
  iVar2 = 0;
  uVar3 = 0;
  while( true ) {
    if (param_4 <= iVar2) break;
    pbVar4 = param_3 + iVar2;
    iVar2 = iVar2 + 1;
    uVar3 = uVar3 + *pbVar4;
  }
  fVar6 = 0.0;
  *param_1 = (float)uVar3 / (float)(longlong)param_4;
  pbVar4 = param_3;
  while( true ) {
    if (pbVar4 == param_3 + param_4) break;
    uVar1 = FUN_0c67ddfc((float)*pbVar4 - *param_1);
    in_d0 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
    uVar5 = FUN_0c67ddfc(fVar6);
    fusion_center_subscribe_all
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)in_d0,(int)((ulonglong)in_d0 >> 0x20)
              );
    fVar6 = (float)FUN_0c67e49c();
    pbVar4 = pbVar4 + 1;
  }
  uVar1 = FUN_0c67ddfc(fVar6 / (float)(longlong)(param_4 + -1));
  uVar5 = FUN_0c681464(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  *param_2 = uVar1;
  return;
}


