// FUN_0c6b4890 @ 0xc6b4890  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b4926 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6b4890(float *param_1,undefined4 *param_2,float *param_3,int param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = 0.0;
  iVar3 = 0;
  pfVar2 = param_3;
  while( true ) {
    if (param_4 <= iVar3) break;
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    fVar6 = fVar6 + fVar5;
  }
  iVar3 = 0;
  *param_1 = fVar6 / (float)(longlong)param_4;
  fVar6 = 0.0;
  while( true ) {
    if (param_4 <= iVar3) break;
    fVar5 = *param_3;
    param_3 = param_3 + 1;
    uVar1 = FUN_0c67ddfc(fVar5 - *param_1);
    in_d0 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
    uVar4 = FUN_0c67ddfc(fVar6);
    fusion_center_subscribe_all
              ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)in_d0,(int)((ulonglong)in_d0 >> 0x20)
              );
    fVar6 = (float)FUN_0c67e49c();
    iVar3 = iVar3 + 1;
  }
  uVar1 = FUN_0c67ddfc(fVar6 / (float)(longlong)(param_4 + -1));
  uVar4 = FUN_0c681464(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  *param_2 = uVar1;
  return;
}


